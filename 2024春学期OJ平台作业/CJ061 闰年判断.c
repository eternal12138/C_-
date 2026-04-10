#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
输入一个2000至2500年间（包含2000年和2500年）的任意年份，判断是否是闰年。
闰年：年份是4的倍数，且不是100的倍数；或者是400的倍数

输入
输入一个整数year，表示年份。输入保证2000≤year≤2500。

输出
如果输入的年份是闰年，请输出“leap year”，否则请输出“not leap year”。
请注意不需要输出引号，行尾输出换行。

样例输入
2100

样例输出
not leap year
*/

int main(void)
{
	int n;

	scanf("%d",&n);
	
	if((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0)){
			printf("leap year\n");
		}else{
			printf("not leap year\n");
		}

	return 0;
}
	