#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
在我们现在使用的日历中, 闰年被定义为能被4 整除的年份，但是能被100整除而不能被400整除的年是例外，它们不是闰年。例如：1700,1800,1900和2100不是闰年，而1600, 2000 和2400是闰年。给定从公元2000年1月1日开始逝去的天数，你的任务是给出这一天是哪年哪月哪日星期几。

输入
输入包含若干行，每行包含一个正整数，表示从2000年1月1日开始逝去的天数。输入最后一行是−1, 不必处理。可以假设结果的年份不会超过9999。

输出
对每个测试样例，输出一行，该行包含对应的日期和星期几。格式为“YYYY-MM-DD DayOfWeek”, 其中 “DayOfWeek” 必须是下面中的一个： “Sunday”, “Monday”, “Tuesday”, “Wednesday”,“Thursday”，“Friday”和 “Saturday”。

样例输入
1730
1740
1750
1751
-1

样例输出
2004-09-26 Sunday
2004-10-06 Wednesday
2004-10-16 Saturday
2004-10-17 Sunday
*/

int leap_year(int n)//判断闰年,是闰年就返回 366,不是闰年就返回 365
{
    if((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0)){
			return 366;//是闰年就返回 366
		}else{
			return 365;//不是闰年就返回 365
		}
}

//2000年1月1日是 星期六
//2000年是 闰年
int main(void)
{
    int day,true_day;
    int month[13] = {0,31/*一月*/,28/*二月*/,31/*三月*/,30/*四月*/,31/*五月*/,30/*六月*/,31/*七月*/,31/*八月*/,30/*九月*/,31/*十月*/,30/*十一月*/,31/*十二月*/};
    int leap_month[13] = {0,31/*一月*/,29/*二月*/,31/*三月*/,30/*四月*/,31/*五月*/,30/*六月*/,31/*七月*/,31/*八月*/,30/*九月*/,31/*十月*/,30/*十一月*/,31/*十二月*/};
    char week[7][20]={"Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday","Friday"};
    int i;

    while(scanf("%d",&day) != EOF){
        int d = day % 7;
        //printf("xcx = %d\n",d);
        if(day == -1){break;}
        true_day = day - 366;//如果 true_day 小于 0 ，则说明没有“跨年”

        if(true_day < 0){//没有“跨年”的情况
            int n = day;
            int res,mon;
            for(i = 1;i <= 12;i++){
                res = n - leap_month[i];
                n = n - leap_month[i];
                if(res < 0){
                    mon = i;
                    break;
                }
            }
            //printf("res = %d\n",res);
            //printf("month = %d\n",mon);
            printf("2000-%02d-%02d %s\n",mon,leap_month[mon]+res+1,week[d]);
        }
    
        if(true_day >= 0){//“跨年”的时候
            int year = 2000;
            int res_1,res_2;
            int mon;
            while(1){
                res_1 = day - leap_year(year);
                day = day - leap_year(year);
                year++;
                if(res_1 < 0){break;}
            }
            //printf("res_1 = %d\n",res_1);
            //printf("year = %d\n",year);//此时的实际年份是 year-1
            
            int n = leap_year(year-1)+res_1;
            if(leap_year(year-1) == 366){
                for(i = 1;i <= 12;i++){
                    res_2 = n - leap_month[i];
                    n = n - leap_month[i];
                    if(res_2 < 0){
                        mon = i;
                        break;
                    }
                }
                printf("%d-%02d-%02d %s\n",year-1,mon,leap_month[mon]+res_2+1,week[d]);
            }else if(leap_year(year-1) == 365){
                for(i = 1;i <= 12;i++){
                    res_2 = n - month[i];
                    n = n - month[i];
                    if(res_2 < 0){
                        mon = i;
                        break;
                    }
                }
                printf("%d-%02d-%02d %s\n",year-1,mon,month[mon]+res_2+1,week[d]);
            }
        }
    }    
    return 0;
}