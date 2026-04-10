#include<stdio.h>
#include<string.h>

/*
题目描述
给定一个长度为偶数位的0，1字符串，请编程实现串的奇偶位互换。

输入
输入包含多组测试数据。
输入的第一行是一个整数C，表示有C测试数据。
接下来是C组测试数据，每组数据输入均为0，1字符串，保证串长为偶数位(串长<=50)。

输出
请为每组测试数据输出奇偶位互换后的结果，每组输出占一行。

样例输入 复制
2
0110
1100

样例输出 复制
1001
1100
*/

int main(void)
{
    char str_1[50];
    int str_2[50],arr[50];
    int n;

    scanf("%d",&n);
    while(n--){
        scanf("%s",str_1);
        int len = strlen(str_1);
        int i,j;
        for(i = 0,j = 1;i < len;i++){
            str_2[j] = str_1[i] - '0';
            j++;
        }

        //for(i = 1;i <= len;i++){printf("str_2[%d] = %d\n",i,str_2[i]);}

        for(i = 1;i <= len;i++){
            if(i%2 != 0){
                arr[i+1] = str_2[i];
            }
            if(i%2 == 0){
                arr[i-1] = str_2[i];
            }
        }
        for(i = 1;i <= len;i++){
            printf("%d",arr[i]);
        }
        printf("\n");
    }

    return 0;
}
