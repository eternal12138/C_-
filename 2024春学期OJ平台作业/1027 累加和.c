/*求累加和。

输入
输入文件中包含很多行，每行有一个正整数n，要求输出1+1/3+1/5+……+1/(2 * n-1)的前n项之和。

输出
每个输出占一行，输出时保留6位小数。

样例输入 
1
5

样例输出 
1.000000
1.787302
*/

#include<stdio.h>
int main(void)

{

int i;
int n;
double sum = 0;

   while(scanf("%d",&n) != EOF/*用户输入的 N*/){ 
        
    for(i = 1;i <= n;i = i + 2){

// 1 3 5 7 9
// 1 2 3 4 5

        sum = sum + 1.0 / i;

        n++;
    
    }

    printf("%.6lf\n",sum);//输出结果，保留6位小数

    sum = 0;//重置sum的值


   } 


    return 0;
}