#include<stdio.h>
#include<string.h>

/* 
Tony是一个粗心的打字员，他总是犯同样的错误。更糟糕的是，光标键坏了，因此他只能用退格键回到出错的地方，纠正以后，原来正确字符还得重新输入。
现在让我们帮助Tony找出至少需要多长时间才能纠正他的错误。

输入:
输入文件的第一行是一个整数N，表示测试数据的组数。接下来有N组测试数据。
每组测试数据占3行：
第1行是一个正整数t（t <= 100）,表示Tony删除或者输入一个字符所花的时间。
第2行是正确的文本内容。
第3行是Tony输入的文本内容。
注意：文本包含都是可读字符。每行文本长度不超过80。

输出:
对每组测试数据，输出为Tony纠正错误所花的最少时间，占一行。

样例:
输入:2
	1       
	WishingBone
	WashingBone
	1
	Oops
	Oooops

输出：20
	  6

 */
 
int main(void)
{
	int n,time;
	int i,j;
	int a,b,t;
	int count = 0;//用于记录在第几个“位置”出错
	char right[1000];//标准的输入
	char input[1000];//实际的输入

	scanf("%d",&n);

	for(i = 1;i <= n;i++){
		scanf("%d",&time);
		scanf("%s",right);
		scanf("%s",input);
		
		t = time;//修改一个error需要的时间
		a = strlen(right);//标准的文本的长度
		b = strlen(input);//输入的文本的长度
		
		if(a == b && strcmp(right,input) == 0){
			printf("0\n");//如果标准和输入文本长度一样且相同，就无需修改。此时输出 0
		
		}else if(a == b && strcmp(right,input) != 0){//标准和输入文本长度一样但相同时
			for(j = 0;j < a;j++){
				//逐步排查，当 right[j] == input[j] 时，说明没问题，让 count++ ，最终所得的 count 的值就是最后的出错位置，同时也是输入正确的字符的个数
				if(right[j] == input[j]){
					count++;
				}else{
					break;//直到 right[j] != input[j] 时，说明从此处出错，跳出循环得到最后的出错位置，也就是 count 的值
				}
			}
			//printf("count = %d\n",count);
			printf("%d\n",t*(a-count)*2);// t*(a-count)*2 就可以得到需要修改的次数
			count = 0;
		
		}else if(a < b){//如果输入的文本和标准的文本的长度不一样时
			for(j = 0;j < b;j++){
				//逐步排查，当 right[j] == input[j] 时，说明没问题，让 count++ ，最终所得的 count 的值就是最后的出错位置，同时也是输入正确的字符的个数
				if(right[j] == input[j]){
					count++;
				}else{
					break;//直到 right[j] != input[j] 时，说明从此处出错，跳出循环得到最后的出错位置，也就是 count 的值
				}
			}
			//printf("count = %d\n",count);
			printf("%d\n",t*(b-count)+t*(a-count));// t*(b-count)+t*(a-count) 就可以得到需要修改的次数
			count = 0;
		
		}else if(a > b){
			for(j = 0;j < a;j++){
				if(right[j] == input[j]){
					count++;
				}else{
					break;
				}
			}
			//printf("count = %d\n",count);
			printf("%d\n",t*(a-count)+t*(b-count));
			count = 0;
		}
		
	}
	return 0;
}
	