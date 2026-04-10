#include <stdio.h>

/*
题目描述
给定一个不多于5位的正整数，要求：

1、 求出它是几位数；

2、 分别输出每一位数字，且每一位数字之后输出一个空格；

3、 按逆序输出各位数字，且每一位数字之后输出一个空格。

输入
一个不多于5位的正整数。

输出
共有三行，分别对应题目描述中提到的三个要求。
请注意行尾输出换行。

样例输入 复制
34568
样例输出 复制
5
3 4 5 6 8 
8 6 5 4 3 
*/

int main(void)
{
    int a[10];
    int n;
    int i;

    scanf("%d",&n);
    int b = n;
    int count = 0;
    
    do{
        n = n / 10;
        count++;
    }while(n > 0);
    printf("%d\n",count);

    for(i = 1;i <= count;i++){
        a[i] = b % 10;
        b = b / 10;
    }
    //for(i = 1;i <= 5;i++){printf("a[%d] = %d\n",i,a[i]);}

    for(int j = count;j >= 1;j--){
        printf("%d ",a[j]);
    }printf("\n");

    for(int j = 1;j <= count;j++){
        printf("%d ",a[j]);
    }printf("\n");

    return 0;
}