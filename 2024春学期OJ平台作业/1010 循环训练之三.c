/*
给定整数n，请按照要求输出指定的图形。

输入
每行一个正整数n。

输出
对于每行的n在屏幕上输出指定的图形，每个图形之间有一个空行隔开。

样例输入 
3
6

样例输出 
  *
 **
***

     *
    **
   ***
  ****
 *****
******

*/

#include<stdio.h>

int main(void)

{   
    int n;//输入的数字
    int i,j;// i 代表行 ；j 代表 “位置”

   while(scanf("%d",&n) != EOF){
    for(i = 1;i <= n;i++){
        for(j = 1;j <= n;j++){
            if(i == n){
                printf("*");// 当 i = n 的时候，说明是最后一行，全部输出 * 即可
            }else if(i < n){
                if(j <= n-i){
                    printf(" ");
                }else{
                    printf("*");
                }
            }
        }
        printf("\n");//每结束一行进行换行
    }
    printf("\n");//每个图形结束以后输出空行以间隔
   }

    

    return 0;
}