#include <stdio.h>

/*
题目描述
求素数的和。

输入
输入文件有很多行，每行包含一些正整数（零或负数表示结束），要求统计其中的素数的和。

输出
每行输出一个和。

样例输入 复制
2 3 4 5 10 0
4 2 5 14 6 7 -3

样例输出 复制
10
14
*/

int isPrime(int n) {
    int i;
    if (n <= 1) return 1; //不是素数回1
    for (i = 2; i < n; i++) { 
        if (n % i == 0) {
            return 1; //不是素数回1
        }
    }
	return 2; //素数回2
}
 
int main() {
    int n,sum;
    while (scanf("%d", &n) != EOF && n > 0) {
        sum = 0; 
        while (n > 0) { 
            if (isPrime(n) == 2) { //如果n是素数，加到sum中
                sum += n;
            }
            scanf("%d", &n); //读入下一个数
        }
        printf("%d\n", sum); //输出该行数据中的素数和
    }
    return 0;
}