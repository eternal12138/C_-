/*数学中经常使用分段函数来计算函数值，请编程实现。

输入
输入文件有多行，每行包括一个x，要求计算f(x)的值。

输出
当x<0时，f(x)=(x+1) * (x+1)+2x+1/x，当x>=0时，f(x)=x的平方根，保留两位小数，每行一个结果。

样例输入 
10
-0.5
0

样例输出 
f(10.00)=3.16
f(-0.50)=-2.75
f(0.00)=0.00
*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(void)
{
  double x,y;
  
  while(scanf("%lf",&x) != EOF){
    if(x < 0){
      y = (x+1) * (x+1)+2*x+(double)1/x;
    }else{
      y = sqrt(x);
    }
    printf("f(%.2lf)=%.2lf\n",x,y);
  }

  return 0;
}