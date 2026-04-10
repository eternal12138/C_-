#include<stdio.h>
int main(void)

//此程序可用于求 1 加到 1/n 的和
/*用户输入数字 N ，该程序会自动求出 1 加到 1/n 的和*/

{

int i;
int n;
double sum = 0;

scanf("%d",&n);//用户输入的 N 

    for(i = 1;i <= n;i++){
       
        sum = sum + 1.0 / i;
    
    }

    printf("%.3lf",sum);//输出结果，保留两位小数

    return 0;
}