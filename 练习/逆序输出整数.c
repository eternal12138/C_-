#include<stdio.h>
int main(void)

//此程序用于逆序输出输入的整数

{

   int x,n;
    
    scanf("%d",&x);

    do{
        
        n = x % 10;//获得输入数字的最后一位
       
        x = x / 10;//去除输入数字的最后一位。并且通过循环不断刷新去除最后一位的 x 的值，直到让 x 等于 0 
        
        printf("%d",n);
   
    }while(x > 0);

    return 0;
}