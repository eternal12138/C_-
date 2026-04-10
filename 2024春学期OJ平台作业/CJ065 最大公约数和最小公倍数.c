#include<stdio.h>

/*
题目描述
输入两个正整数m和n，求其最大公约数和最小公倍数。

输入
输入两个正整数m和n，用空格隔开。

输出
分别输出m和n的最大公约数和最小公倍数，用空格隔开。
请注意行尾输出换行。

样例输入
15 9

样例输出
3 45
*/

int main(void)
{
  int a,b; //输入的两个数字
  int n; //相当于一个中转站，用于存储余数
  int s;//存储 a*b 的结果
  int min;//最小公倍数

//两个数的乘积 = 最大公约数 * 最小公倍数

  scanf("%d %d",&a,&b);
      s = a*b;

/*求最大公约数*/
  while(b != 0){
    n = a % b;
    a = b;
    b = n;
  }

//printf("%d",a);//这是二者的最大公约数
//printf("%d",s);

/*求最小公倍数*/
  min = s / a;
/*输出*/
  printf("%d ",a);
  printf("%d",min);
  printf("\n");
}