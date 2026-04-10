/* 给定正整数n，请按照要求输出指定的图形。

输入
每行一个正整数n。

输出
对于每行的n在屏幕上输出指定的图形，每个图形之间有一个空行隔开。

样例输入 
2
4

样例输出 
 *
***

   *
  ***
 *****
******* 

*/

#include <stdio.h>
#include<stdlib.h>
 
int main(void)
{
    int n;
    int i,j; // i 是行数 ；j 相当于是一个定位符 ，确定“自己”在第 i 行的位置
 
    while(scanf("%d",&n) != EOF){
           for(i = 1;i <= n;i++){
         
        for(j = 1;j <= n - 1 + i;j++){
 
            if(n == i){ //当 n=i 的时候 ， 相当于是到了最后一行 ，要输出 n+n-1 个“n”
                 
                printf("*");
             
            }else if(i < n){
 
                if(j < n + 1 - i || j > i + n - 1){
                    printf(" ");
                }else{
                    printf("*");
                }
 
            }
 
        }
 
    printf("\n"); // 输出完成一行以后进行一次换行
 
    }
    printf("\n");
    }
 
  
 
    return 0;
}