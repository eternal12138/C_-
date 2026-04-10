#include<stdio.h>

/*
题目描述
输入年月日，计算该天是本年的第几天。例如1990 年9 月20 日是1990 年的第263 天，2000 年5 月1 日是2000 年第122 天。（闰年：能被400 正除，或能被4 整除但不能被100整除。每年1、3、5、7、8、10 为大月）

输入
输入第一行为样例数m，接下来m行每行3个整数分别表示年月日。

输出
输出m行分别表示题目所求。


样例输入
2
1990 9 20
2000 5 1

样例输出
263
122

提示
闰年：能被400 正除，或能被4 整除但不能被100整除。每年1、3、5、7、8、10 为大月
*/

int leap(int n)
{
    if((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0)){
            return 1;
        }else{
            return 2;
        }
}

int main(void)
{
    int leap_m[13] = {0,31,29,31,30,31,30,31,31,30,31,30,31};
    int m[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int n;
    int year,month,day;
    int i,j;

    scanf("%d\n",&n);
    for(i = 1;i <= n;i++){
        scanf("%d %d %d\n",&year,&month,&day);
        int sum = 0;
        if(leap(year) == 1){
            for(j = 1;j < month;j++){
                sum = sum + leap_m[j];
            }
            printf("%d\n",sum+day);
        }
        if(leap(year) == 2){
            for(j = 1;j < month;j++){
                sum = sum + m[j];
            }
            printf("%d\n",sum+day);
        }
    }

    return 0;
}