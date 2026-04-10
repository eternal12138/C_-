#include<stdio.h>
int main(void)

//此程序用于求输入数字的阶乘
//该程序用 for循环 写成

{

    int n;
    int x = 0;
    int sum = 1;

scanf("%d",&x);

for(n = 1;n <= x;n++){
    sum = sum * n;
}

printf("%d",sum);

 return 0;
}