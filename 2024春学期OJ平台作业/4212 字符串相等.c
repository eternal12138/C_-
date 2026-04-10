#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 判断两个由大小写字母和空格组成的字符串在忽略大小写和压缩掉空格后是否相等。
   
   	输入：第1行是测试数据的组数n，每组测试数据占2行，第1行是第一个字符串s1，第2行是第二个字符串s2。
		  每组测试数据之间有一个空行，每行数据不超过100个字符（注意字符串的长度可能为0）。

	输出：n行，相等则输出YES，否则输出NO。

	样例：  输入：3



				a A bb BB ccc CCC
				Aa BBbb CCCccc

				a              dfadf              fasdf
				adasddfsfsaf	
		   
		   输出：YES
				YES
				NO
 */

int main(void)
{
	int n;
	int i,j,k;
	int l1,l2;
	char s1[1000],s2[1000];
	char one[1000],two[1000];//作存储用，将输入的字母全部转化为小写存在 one ，two 里面

	scanf("%d",&n);
	getchar(); //吸收回车

	for(i = 1;i <= n;i++){
		gets(s1);
		//getchar();
		gets(s2);
		getchar();//吸收回车，保证每组测试数据之间有一个空行
		l1 = strlen(s1);
		l2 = strlen(s2);
		//printf("%d\n",l1);
		//printf("%d\n",l2);

		k = 0;

/* 对 s1 的处理 */
		for(j = 0;j < l1;j++){
			if(s1[j] >= 'A' && s1[j] <= 'Z'){
				one[k] = s1[j] + 32;
				k++;
			}else if(s1[j] >= 'a' && s1[j] <= 'z'){
				one[k] = s1[j];
				k++;
			}
		}
		//printf("k = %d\n",k);
		one[k] = '\0';//让存储的字符串长度终结于输入字符串全部转换完后的地方
		//printf("%s",one);

		k = 0;//重置 k 的值

/* 对 s2 的处理 */
		for(j = 0;j < l2;j++){
			if(s2[j] >= 'A' && s2[j] <= 'Z'){
				two[k] = s2[j] + 32;
				k++;
			}else if(s2[j] >= 'a' && s2[j] <= 'z'){
				two[k] = s2[j];
				k++;
			}
		}
		//printf("k = %d\n",k);
		two[k] = '\0';//让存储的字符串长度终结于输入字符串全部转换完后的地方
		//printf("%s",two);

/* 开始判断 */
		if(strcmp(one,two) == 0){
			printf("YES\n");
		}else{
			printf("NO\n");
		}

	}

    return 0;
}
 