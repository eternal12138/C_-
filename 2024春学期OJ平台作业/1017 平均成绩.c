/*输入每行为3个整数（0~100），代表某位学生的数学、英语和计算机课程的成绩，求该生的平均成绩，以整数表示（四舍五入）。输出格式见输出样例。

输入
输入有很多行，每行为3个整数，分别表示数学、英语和计算机课的成绩。

输出
输出该生各科成绩和平均成绩（四舍五入）。每个学生一行。

样例输入 
87 72 93
42 60 29
0 100 50

样例输出 
math=87,eng=72,comp=93,average=84
math=42,eng=60,comp=29,average=44
math=0,eng=100,comp=50,average=50
*/

#include<stdio.h>
#include<math.h>

int main(void)

{   
    int a,b,c;
    int sum = 0;
    int ave;

    while(scanf("%d %d %d",&a,&b,&c) != EOF){
        sum = a + b + c;
        ave = round((double)sum / 3);
        printf("math=%d,eng=%d,comp=%d,average=%d\n",a,b,c,ave);
    }

    return 0;
}