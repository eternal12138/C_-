#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
数根可以通过把一个数的各个位上的数字加起来得到。如果得到的数是一位数，那么这个数就是数根。如果结果是两位数或者包括更多位的数字，那么再把这些数字加起来。如此进行下去，直到得到是一位数为止。
比如，对于24来说，把2和4相加得到6，由于6是一位数，因此6是24的数根。再比如39，把3和9加起来得到12，由于12不是一位数，因此还得把1和2加起来，最后得到3，这是一个一位数，因此3是39的数根。

输入
输入包括一些正整数n( n <101000)，每个一行。输入的最后一行是0，表示输入的结束，这一行不用处理。

输出
对每个正整数，输出它的数根。每个结果占据一行。

样例输入
24
39
0

样例输出
6
3
*/

int wei_shu(int n)//这个函数可以求解输入的数字是一个几位数
{
    int i = 0;
    do{
        n = n / 10;
        i++;
    }while(n > 0);
    return i;
}

void chai_jie(int n,int arr[])//这个函数可以将目标数字按位拆解放在一个数组里面
{
    int i;
    int len = wei_shu(n);
    for(i = 0;i < len;i++){
        arr[i] = n % 10;
        n = n / 10;
    }
    
}

int sum(int *a,int n)//这个函数用于对数组里的元素求和
{
    int sum = 0;
    int i;
    for(i = 0;i < n;i++){
        sum = sum + a[i];
    }
    return sum;
}

int main(void)
{
    int n;
    int a[1000] = {0};
    int he;
    //int ap[10] = {1,2,3,4,5,6,7,8,9,10};
    //printf("%d\n",sum(ap,10));

   while(scanf("%d",&n) != EOF){
    if(n == 0){break;}
    if(n < 10){
        printf("%d\n",n);
    }else if(n >= 10){
        while(1){
            int len = wei_shu(n);
            chai_jie(n,a);
            he = sum(a,len);
            n = he;
            if(he < 10){
                printf("%d\n",he);
                break;
            }
        }
    }
   }
    return 0;
}