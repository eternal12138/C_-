#include<stdio.h>

/* 求Sn=1!+2!+3!+4!+5!+…+n!之值，其中n是一个数字 

	输入：n
	输出：结果

样例：   输入：5	输出：153
*/

int main(void)
{
    long long  a = 1;
    long long sn = 0;
    long long  n;
    
    scanf("%lld",&n);
    
    for(int i = 1;i <= n;i++){
       a = a * i;
       sn = sn + a;
        }
    printf("%lld",sn);
    return 0;
}