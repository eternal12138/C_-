#include<stdio.h>
#include<stdlib.h>
int main(void)

//此程序使用 while循环 来判断输入数字的位数
// while循环 的特点是：先做条件判断，再决定是否执行循环

{
	int a = 0;
	int i = 0;//位数
	scanf("%d",&a);//输入的数字

//先划去一位，确保在输入 0 的时候可以输出的位数是 1
a = a / 10;
i++;

//进一步判断输入的数字是几位数
	while(a > 0){
		
		a = a / 10;//相当于是对于一串数字，从右往左划去数字
		i++;//每从右往左划去一个数字使得位数加一，直到 x < 0，也就是无数可划的时候，此时的 i 的值就是输入的这个数的位数

	}

//输出这个数是几位数
	printf("This is a %d digit number\n",i);
	
	system("pause");

	return 0;
}