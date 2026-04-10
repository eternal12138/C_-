#include<stdio.h>
int main(void)

//此程序用于求输入数字的阶乘
//该程序用 while循环 编写

{
    int x = 0;
    int S = 1;

 printf("You can enter a number,I will help you calculate its factorial.\n");

    scanf("%d",&x);//输入数字
    
    //求阶乘
    while(x > 0){
        S = S * x;
        x--;
    }
    
    printf("The factorial of your typed number is %d",S);//输出结果

 return 0;
}