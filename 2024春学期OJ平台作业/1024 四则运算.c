#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
我们经常进行四则运算（+、-、、/、%），请编程实现。

输入
输入文件中每行包括两个整数a和b和一个运算符（+、-、*、/、%），要求根据运算符来输出运算结果，其中b不为0。

输出
按格式输出结果，每行一个，b为负数时需要加上()进行运算。

样例输入 
5 3 +
-5 3 *
5 -3 -

样例输出 
5 + 3 = 8
-5 * 3 = -15
5 - (-3) = 8
*/

int main(void)
{
	int a,b;
	char c;

	while(scanf("%d %d %c",&a,&b,&c) != EOF){

		if(b == 0){
			break;
		}

		if(c == '+' && b > 0){
			printf("%d + %d = %d\n",a,b,a+b);
		}else if(c == '+' && b < 0){
			printf("%d + (%d) = %d\n",a,b,a+b);
		}

		if(c == '-' && b > 0){
			printf("%d - %d = %d\n",a,b,a-b);
		}else if(c == '-' && b < 0){
			printf("%d - (%d) = %d\n",a,b,a-b);
		}

		if(c == '*' && b > 0){
			printf("%d * %d = %d\n",a,b,a*b);
		}else if(c == '*' && b < 0){
			printf("%d * (%d) = %d\n",a,b,a*b);
		}

		if(c == '/' && b > 0){
			printf("%d / %d = %d\n",a,b,a/b);
		}else if(c == '/' && b < 0){
			printf("%d / (%d) = %d\n",a,b,a/b);
		}

		if(c == '%' && b > 0){
			printf("%d %% %d = %d\n",a,b,a%b);
		}else if(c == '%' && b < 0){
			printf("%d %% (%d) = %d\n",a,b,a%b);
		}

	}
	
	return 0;
}
	