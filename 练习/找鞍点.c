#include <stdio.h>

/*
一个矩阵元素的“鞍点”是指该位置上的元素值在该行上最大、在该列上最小。

本题要求编写程序，求一个给定的n阶方阵的鞍点。

输入格式：
输入第一行给出一个正整数n（1≤n≤6）。随后n行，每行给出n个整数，其间以空格分隔。

输出格式：
输出在一行中按照“行下标 列下标”（下标从0开始）的格式输出鞍点的位置。如果鞍点不存在，则输出“NONE”。题目保证给出的矩阵至多存在一个鞍点。

输入样例1：
4
1 7 4 1
4 8 3 6
1 6 1 2
0 7 8 9
输出样例1：
2 1

输入样例2：
2
1 7
4 1
输出样例2：
NONE

输入样例3：
6
5 5 3 2 1 7
3 6 6 4 3 8
7 4 5 6 7 9
1 2 3 4 5 10
9 8 7 6 2 11
2 3 4 5 6 6
输出样例3：
5 5
*/

int main(void) 
{
    int n;
    scanf("%d", &n);
    int a[n][n];      
    
    // 输入矩阵元素
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }

    /*for(int i = 0;i < n;i++){
        for(int j = 0;j < n;j++){
            printf("a_%d_%d = %d \n", i, j, a[i][j]);
        }
    }*/

    // 找行最大，列最小
    int Found = 0;  // 标记是否找到鞍点
    int Row = -1, Col = -1;  // 存储鞍点位置
    
    for(int i = 0; i < n; i++) {
        // 找出当前行的最大值及其列索引
        int maxVal = a[i][0];
        int maxCol = 0;
        
        // 遍历当前行找最大值
        for(int j = 1; j < n; j++) {
            if(a[i][j] >= maxVal) { // 大于等于保障出现并列的情况时，取最后一个出现的
                maxVal = a[i][j];
                maxCol = j;
            }
        }
        
        // 检查这个最大值是否是其所在列的最小值
        int isSaddle = 1;  // 1是有鞍点，0是没有鞍点
        for(int k = 0; k < n; k++) { 
            if(a[k][maxCol] < maxVal) {  // 如果列中有比它小的元素
                isSaddle = 0;  // 不是鞍点
                break;
            }
        }
        
        // 如果找到鞍点，记录位置并跳出循环
        if(isSaddle == 1) {
            Row = i;
            Col = maxCol;
            Found = 1;
            break;  // 题目保证至多存在一个鞍点
        }
    }
    
    // 输出结果
    if(Found == 1) {
        printf("%d %d\n", Row, Col);
    } else {
        printf("NONE\n");
    }
    
    return 0;
}