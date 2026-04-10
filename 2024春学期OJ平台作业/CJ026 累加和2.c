#include<stdio.h>
int main(void)

//此程序可用于求前 N 项的和（摆动）
/*用户输入数字 N ，该程序会自动求出前 N 项的和*/

{

int i;
int n;
int sum = 0;
int sign = 1;

scanf("%d",&n);//用户输入的 N 

    for(i = 1;i <= n;i++){
       
        sum = sum + sign*i;
        sign = -sign;
    
    }

    printf("%d",sum);//输出结果

    return 0;
}