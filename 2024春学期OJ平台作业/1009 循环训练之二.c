/*给定整数n，请按照要求输出指定的图形。

输入
每行一个正整数n。

输出
对于每行的n在屏幕上输出指定的图形，每个图形之间有一个空行隔开。

样例输入 
3
6

样例输出 
***
**
*

******
*****
****
***
**
*

*/

#include<stdio.h>
int main(void)

{   
    int n;

    while(scanf("%d",&n) != EOF){
        

    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n-i+1;j++){
            printf("*");
        }
        printf("\n");
    }
    printf("\n");
    }

    return 0;
}