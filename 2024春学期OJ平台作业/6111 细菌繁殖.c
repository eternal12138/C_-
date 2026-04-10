#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
一种细菌的繁殖速度是每天成倍增长。例如：第一天有10个，第二天就变成20个，第三天变成40个，第四天变成80个，……。现在给出第一天的日期和细菌数目，要你写程序求出到某一天的时候，细菌的数目。

输入
第一行有一个整数n，表示测试数据的数目。其后n行每行有5个整数，整数之间用一个空格隔开。第一个数表示第一天的月份，第二个数表示第一天的日期，第三个数表示第一天细菌的数目，第四个数表示要求的那一天的月份，第五个数表示要求的那一天的日期。已知第一天和要求的一天在同一年并且该年不是闰年，要求的一天一定在第一天之后。数据保证要求的一天的细菌数目在整数范围内。

输出
对于每一组测试数据，输出一行，该行包含一个整数，为要求的一天的细菌数。

样例输入
2
1 1 1 1 2
2 28 10 3 2

样例输出
2
40
*/

int main(void)
{
	int n;
	int mon_1,day_1,sum_1,mon_ed,day_ed;
	int day_cha;
	int day,sum;
	int i,j;
	int month[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};

	scanf("%d",&n);

	for(i = 1;i <= n;i++){
		
		scanf("%d %d %d %d %d",&mon_1,&day_1,&sum_1,&mon_ed,&day_ed);
		
		if(mon_1 == mon_ed){
			
			day = day_ed - day_1;
			sum = sum_1*pow(2,day);
			
			printf("%d\n",sum);
		
		}else if(mon_1 < mon_ed){
			
			day = 0;
			
			for(j = mon_1;j <= mon_ed;j++){
				day = day + month[j];
			}
			
			//printf("day = %d\n",day);
			
			if(mon_ed == 3 || mon_ed == 5 || mon_ed == 7 || mon_ed == 8 || mon_ed == 10 || mon_ed == 12){
				
				day_cha = day - (31 - day_ed) - day_1;
				//printf("day_cha = %d\n",day_cha);
				sum = sum_1*pow(2,day_cha);
				
				printf("%d\n",sum);
			}

			if(mon_ed == 4 || mon_ed == 6 || mon_ed == 9 || mon_ed == 11){
				
				day_cha = day - (30 - day_ed) - day_1;
				//printf("day_cha = %d\n",day_cha);
				sum = sum_1*pow(2,day_cha);
				
				printf("%d\n",sum);
			}

			if(mon_ed == 2){
				
				day_cha = day - (28 - day_ed) - day_1;
				//printf("day_cha = %d\n",day_cha);
				sum = sum_1*pow(2,day_cha);
				
				printf("%d\n",sum);
			}
		}
	}


	return 0;
}
	