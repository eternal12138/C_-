#include <stdio.h>
#include <string.h>

/*
题目描述
找出并输出所有小于等于n的4位数（十进制数）中具有如下属性的数：四位数字之和等于其十六进制形式各位数字之和，也等于其十二进制形式各位数字之和。
例如：十进制数2991，其四位数字之和2+9+9+1 = 21。由于2991 = 1 * 1728 + 8 * 144 + 9 * 12 + 3，其十二进制形式为1893(12), 其各位数字之和也为21。但是它的十六进制形式为BAF(16)，其各位数字之和等于11+10+15 = 36。因此你的程序要舍去2991这个数据。
下一个数2992，其十进制、十二进制、十六进制形式各位数字之和均为22，因此2992符合要求，应该输出来。（只考虑4位数，2992是第一个符合要求的数）

输入
输入有多行，每行一个正整数n（四位整数）。

输出
你的程序要求输出满足要求的四位数（要求严格按升序输出），每个数占一行（前后都没有空行），整个输出以换行符结尾。输出中没有空行。输出中的前几行如输出样例所示。如果没有则输出0。

样例输入 复制
2000
3000

样例输出 复制
0
2992
2993
2994
2995
2996
2997
2998
2999
*/

int Sum(int *a)//数组求和
{
	int i;
	int s = 0;
	for(i = 1;i <= 4;i++){
		s += a[i];
	}
	return s;
}

int orginal_sum(int n)//求输入数字的各个数字和
{
	int arr[4];
	int i;
	for(i = 1;i <= 4;i++){
		arr[i] = n % 10;
		n = n / 10;
	}
	int sum = Sum(arr);
	return sum;
}

int change_12_sum(int n)//十二进制各位数和
{
	int arr[4];
	int i;
	for(i = 1;i <= 4;i++){
		arr[i] = n % 12;
		n = n / 12;
	}
	int sum = Sum(arr);
	return sum;
}

int change_16_sum(int n)//十六进制各位数和
{
	int arr[4];
	int i;
	for(i = 1;i <= 4;i++){
		arr[i] = n % 16;
		n = n / 16;
	}
	int sum = Sum(arr);
	return sum;
}

int main(void)	
{	
	int n;

	while (scanf("%d",&n) != EOF){
		//printf("%d\n",orginal_sum(a));
		int sign = 0;
		for(int i = 1000;i <= n;i++){
			if(orginal_sum(i)==change_12_sum(i) && orginal_sum(i)==change_16_sum(i) && change_12_sum(i)==change_16_sum(i)){
				printf("%d\n",i);
				sign++;
			}
		}
		if(sign==0){
			printf("0\n");
		}
	}
	

	return 0;
}