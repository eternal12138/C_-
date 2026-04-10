#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*
题目描述：
求ax2+bx+c=0方程的根。a,b,c由键盘输入，设b2-4ac＞0。

输入：
输入为一行，3个实数，分别表示a，b，c。

输出：
按格式输出方程式的两个根x1和x2。

样例输入：
		1.0 5.0 2.0

样例输出：
		x1=-0.44
		x2=-4.56
*/

int main(void)
{
  double a,b,c;
  double delta;
  double beta_1,beta_2;

  scanf("%lf %lf %lf",&a,&b,&c);

  delta = b*b - 4*a*c;
  beta_1 = -b + sqrt(delta);
  beta_2 = -b - sqrt(delta);

  printf("x1=%.2lf\n",beta_1/(2*a));
  printf("x2=%.2lf\n",beta_2/(2*a));

  return 0;
}