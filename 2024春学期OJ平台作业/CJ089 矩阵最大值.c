#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
读入一个3×4的矩阵，求出矩阵中的最大值，并输出最大值所在的行号和列号。

输入
共有3行，每行有4个用空格隔开的整数，表示矩阵的具体内容。

输出
在一行内输出三个用空格隔开的整数，分别表示矩阵中的最大值、最大值所在的行号和最大值所在的列号。行号和列号均从0开始排列。
请注意行尾输出换行。

样例输入
1 2 3 4
9 8 7 6
-10 10 -5 2

样例输出 
10 2 1
*/

int main(void)
{
	int a[3][4];
	int i,j;
	int row,line;

//录入数组的元素
	for(i = 0;i < 3;i++){
		for(j = 0;j < 4;j++){
			scanf("%d",&a[i][j]);
		}
	}

//遍历数组进行比较
	line = 0;
	row = 0;
	for(i = 0;i < 3;i++){
		for(j = 0;j < 4;j++){
			if(a[i][j] > a[row][line]){//这里写成 a[i][j] > a[row][line] 是因为之前已经说明 row = 0，line = 0，这样会让 a[row][line] 永远慢一个，也就是在 a[i][j] 的前一个；如此循环，直到找到数组里面最大的那一个
				row = i;
				line = j;
			}
		}
	}

	printf("%d %d %d\n",a[row][line],row,line);

	return 0;
}
	