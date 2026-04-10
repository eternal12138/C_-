/*输入存款金额money、存期year和年利率rate，根据下列公式计算存款到期时的利息interest（税前）。

输入
输入可能有多行，每行有3个整数，分别表示金额，存期（年），年利率（百分比数）。

输出
根据money * (1+rate)year-money 来计算利息，每个输入对应一行输出，保留小数点两位。

样例输入 
1000 3 2

样例输出 
interest=61.21
*/

#include<stdio.h>
#include<math.h>

int main(void)
{
    double money,year,rate,interest;
    double a,b;

    while(scanf("%lf %lf %lf",&money,&year,&rate) != EOF){
       //interest = money * (1+rate)^year-money 
       rate = rate / 100;
       //printf("%lf\n",rate);
       a = 1 + rate;
       b = pow(a,year);
       //printf("%lf\n",b);
       interest = money * b - money;
       printf("interest=%.2lf\n",interest);
    }

    return 0;
}