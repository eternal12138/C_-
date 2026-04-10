#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
小明出生在一个闰年，他想知道什么时候可以过生日，你能告诉他吗？
给你一个正整数Y，表示起始年份，和一个正整数N，你的任务是告诉小明从Y年开始第N个闰年是哪一年。
注意：如果Y就是闰年，那么第一个闰年就是Y。

输入
输入的第一行为一个整数T，表示测试数据的组数。
每一组输入包含两个正整数Y和N（1<=N<=10000）。

输出
对于每组输入，输出从Y年开始第N个闰年是哪一年。

样例输入
3
2005 25
1855 12
2004 10000

样例输出 
2108
1904
43236
*/

//判断是不是闰年
int leap_year(int n)
{
	if((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0)){
			return 1;//是闰年就返回 1
		}else{
			return 2;//不是闰年就返回 2
		}
}

int main(void)
{
	int birth,year;
	int n;
	int i,j;
	int count;

	scanf("%d",&n);

	for(i = 1;i <= n;i++){
		
		scanf("%d %d",&birth,&year);
		
		/*if(leap_year(birth) == 1){
			count = 1;
		}else{
			count = 0;
		}*/
		
		//printf("count = %d\n",count);
		count = 0;
		for(j = birth;j > 0;j++){
			if(leap_year(j) == 1){
				count++;
			}
			if(count == year){
				printf("%d\n",j);
				break;
			}
		}
	}

	return 0;
}
	