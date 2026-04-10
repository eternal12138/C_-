#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define b 2

/*题目描述
给定你一个十进制数n（0 < n < 1000），要求输出其二进制数。

输入
输入有多行，每行包括一个十进制的正整数n。

输出
输出对应的二进制数。

样例输入
    1
    2
    3

样例输出
    1
    10
    11   
*/

void change_10to2(int a)//将十进制数转换为十六进制
{
	int i,j;
	int c;
	char s[1000];

	if(a < 0){//当输入数字是负数时 ，先打印负号
			printf("-");
			a = -a;//如果输入是负数 ，这一步让负数变正
		}
		
		if(a > 0){
			
			i = 0;
			
			while(a != 0){
				
				i++;
				c = a/b;
				s[i] = a%b; //这里将 a%b 的结果存储在是 s[i] 中 ；以 6 2 为例 ，s[1] = 0 ,s[2] = 1 ,s[3] = 1。所以说，如果要得到 6 的二进制数，需要将 s[i] 倒序输出
				a = c;
				
			}
			
			//printf("i = %d\n",i);
			
			for(j = i;j > 0;j--){
				// j = i;j > 0;j-- 这个 for循环 的条件可以保证倒序输出 s[i]
				if(s[j] >= 10){
					//当 s[j] 比 10 大的时候，说明需要转换成相应的字母 —— A 10,B 11,C 12...以此类推
					if(j != 1){
						//j != 1 时开始倒序输出
						printf("%c",s[j]-10+'A');//s[j]-10 可以得到这个数比 10 大了多少，再加上 A 就可以得到对应的字母
					}else{
						//j = 1 时应该输出最后一个，同时换行
						printf("%c",s[j]-10+'A');
						printf("\n");
					}
					
					i = 0;//完成了一次转换，重置 i 的值
					
				}else if(s[j] < 10){
					//当 s[j] 比 10 小的时候，直接输出相对应的数字即可
					if(j != 1){
						printf("%d",s[j]);
					}else{
						printf("%d",s[j]);
						printf("\n");
					}
					
					i = 0;//完成了一次转换，重置 i 的值
				
				}
			}
		}
}

int main(void)
{
    int n;
    while(scanf("%d",&n)!=EOF){
        change_10to2(n);
    }    
    return 0;
}