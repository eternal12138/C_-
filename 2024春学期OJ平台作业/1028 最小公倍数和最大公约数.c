/*编程求最小公倍数和最大公约数。

输入
输入文件有多行，每行有两个正整数m和n。

输出
要求输出它们的最小公倍数和最大公约数。中间用空行隔开。

样例输入 
3 7
6 9

样例输出 
The lowest common multiple of 3 and 7 is 21.
The greatest common divisor of 3 and 7 is 1.

The lowest common multiple of 6 and 9 is 18.
The greatest common divisor of 6 and 9 is 3.
*/

#include<stdio.h>

int main(void)
{
  int a,b; //输入的两个数字
  int n; //相当于一个中转站，用于存储余数
  int s;//存储 a*b 的结果
  int min;//最小公倍数
  int a1,b1;

//两个数的乘积 = 最大公约数 * 最小公倍数

  while(scanf("%d %d",&a,&b) != EOF){
      a1 = a;
      b1 = b;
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
  printf("The lowest common multiple of %d and %d is %d.\n",a1,b1,min);
  printf("The greatest common divisor of %d and %d is %d.\n",a1,b1,a);
  printf("\n");    
  }

 

    return 0;
    
}