#include <stdio.h>
#include <string.h>
#include<math.h>

/*
题目描述
求sum = a + aa + aaa + aaaa + ... + aaa( n 个 a )的值，其中a是一个数字，n表示a的位数，例如：
2+22+222+2222+22222（此时n=5）

输入:
两个整数a和n。

输出:
计算出的Sn的值
请注意行尾输出换行。

样例输入:
2 5

样例输出:
24690
*/

int main(void)
{
	int a,b;
	int i,j;
	int arr[1000];
	int sum = 0;

	scanf("%d %d",&a,&b);

	arr[1] = a;

	for(i = 1;i <= b;i++){
		arr[i+1] = arr[i] * 10 + a;
	}

	//for(j = 1;j <= b;j++){printf("arr[%d] = %d\n",j,arr[j]);}

	for(j = 1;j <= b;j++){
		sum = sum + arr[j];
	}

	printf("%d\n",sum);

	return 0;
}