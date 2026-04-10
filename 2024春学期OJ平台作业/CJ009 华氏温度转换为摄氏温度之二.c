#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*
题目描述
编程实现华氏温度转换为摄氏温度，计算公式为：c=5 * (f-32) / 9，其中，c表示摄氏温度，f表示华氏温度。

输入
输入为一行，为一个整数，表示华氏温度。

输出
输出对应的摄氏温度，保留3位小数，按格式输出。

样例输入
100

样例输出
f=100,c=37.778
*/

int main(void)
{
  double c,f;

  scanf("%lf",&f);
//printf("%.0lf",f);

  c = 5 * (f-32) / 9;
//printf("%.3lf",c);

  printf("f=%d,c=%.3lf\n",(int)f,c);

  return 0;
}