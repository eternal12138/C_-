#include<stdio.h>
#include<stdlib.h>
int main(void)

//此程序可用于求摆动型的 1 加到 1/n 的和（正，负，正，负 ...... 交替摆动）
/*用户输入数字 N ，该程序会自动求出摆动的 1 加到 1/n 的和*/

{

int i;
int n;
double sum = 0;
int sign = 1;

scanf("%d",&n);//用户输入的 N 

    for(i = 1;i <= n;i++){
       
        sum = sum + (1.0 * sign) / i;
        sign = -sign;
    
    }

    printf("%.2lf\n",sum);//输出结果，保留两位小数

system("pause");

    return 0;

    
}