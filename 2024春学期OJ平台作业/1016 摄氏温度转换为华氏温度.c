/*编程实现摄氏温度转换为华氏温度，计算公式为：f=9 * c / 5 + 32；其中，c表示摄氏温度，f表示华氏温度。

输入
输入中每行一个整数，表示摄氏温度。

输出
要求按输出样例格式进行输出，保留1位小数。

样例输入 
26
-10

样例输出 
celsius=26.0,fahr=78.8
celsius=-10.0,fahr=14.0
*/

#include<stdio.h>

int main(void)
{
	double c,f;
	
	while(scanf("%lf",&c) != EOF){
		f=9 * c / 5 + 32;
	
	printf("celsius=%.1lf,fahr=%.1lf\n",c,f);
	}
	
	
	
	return 0;
}