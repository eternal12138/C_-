#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
判断某年是否是闰年。公历纪年法中，能被4 整除的大多是闰年，但能被100 整除而不能被400 整除的年份不是闰年，如1900 年是平年，2000 年是闰年。

输入
输入数据有多组，每组仅含一个整数a(0 < a < 3000)。

输出
要求每组输出一行，如果公元a 年是闰年输出Y，否则输出N。

样例输入
2006
2020

样例输出 
N
Y
*/

int main(void)
{
	int n;
	
	while(scanf("%d",&n) != EOF){
		if((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0)){
			printf("Y\n");
		}else{
			printf("N\n");
		}
	}
	return 0;
}
	