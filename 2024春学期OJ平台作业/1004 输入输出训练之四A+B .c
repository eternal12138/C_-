/*这是为编程新手设计的系列输入输出题之四，通过这个训练你会掌握OJ中最为常用的输入输出控制方式。
这里你只需要计算a+b，非常容易哟。不过请注意输入输出格式。

输入
输入文件包含很多行数据，每行开始是一个整数N，然后紧跟着有N个整数。每个整数中间空格隔开。最后一行为0，表示输入结束，这个0不做处理。

输出
对于输入文件每一行，输出一行，为N个整数的和（不超过整数范围）。

样例输入
3 7 5 3
5 1 6 3 2 8
0

样例输出
15
20
*/

#include<stdio.h>

int main(void)
{
    int n;
    int arr[100000];
    int sum = 0;

    while(1){
        
        scanf("%d",&n);
        if(n == 0){
            break;
        }else{
            for(int i = 1;i <= n;i++){
                scanf("%d",&arr[i]);
            }
            for(int j = 1;j <= n;j++){
                sum = sum + arr[j];
            }
            printf("%d\n",sum);
            sum = 0;
        }

    }
    

    return 0;
}