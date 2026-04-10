#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
        你总共有 n枚硬币，并计划将它们按阶梯状排列。对于一个由k行组成的阶梯，其第i行必须正好有i枚硬币。阶梯的最后一行 可能 是不完整的。
    给你一个数字n，计算并返回可形成 完整阶梯行 的总行数。

输入
    输入第一行为测试数据的组数，接下来的每行有一个整数n代表硬币的个数，且1 <= n <= 231 - 1

输出
    每行输入对应一个输出，为“完整阶梯行”的数量

样例输入
    3
    5
    8

样例输出
    2
    3
*/

int sum(int n){//前n项和
   int s = 0;
   int i;
   for(i = 1;i <= n;i++){
    s = s + i;
   }
    return s;
}
int main(void)
{
    int n,i;
    double a1,a2,a3,a4,a5;
    
    scanf("%d",&n);
    //a = sqrt(n);
    //printf("%.2lf\n",a);
    //printf("%d\n",(int)a);
    
    for(i = 1;i <= n;i++){
        
        int d;
        
        scanf("%d",&d);

        int j,flag;
        flag = 0;
        for(j = 1;;j++){
            if(d >= 0){
                d = d - j;
                flag++;
            }else{
                break;
            }
        }
        printf("%d\n",flag-1);
    /*   
        a1 = 1+8*d;
        a2 = sqrt(a1);
        a3 = (int)a2;
        
        if(a3 != a2){
            for(int j = 1;;j++){
                if(sum(j) > d){
                    printf("%d\n",j-1);
                    break;
                }
            }
        }else{
            a4 = (a2-1)/2;
            a5 = (int)a4;
            if(a5 == a4){
                printf("%d\n",a5);
            }else{
                printf("%d\n",a5+1);
            }
        }
    */
    }
    return 0;
}