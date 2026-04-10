#include<stdio.h>
#include<stdlib.h>
#define A 1000

int max(int x,int y)
{
    int z;
    if(x > y){
        z = x;
    }else if(x < y){
        z = y;
    }
    return z;
}

void swap1(int x,int y)
{
    int t = 0;
    t = x;
    x = y;
    y = t;
}

void swap2(int* x,int* y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void)
{
    int a,b,m;
    scanf("%d %d",&a,&b);
   
    m = max(a,b);
    printf("%d\n",m);

    swap1(a,b);                 /* 当实参传递给形参时，形参是实参的一份临时拷贝
                                   对形参的修改不会影响到实参
                                   因此需要 指针 和 取地址符 来获得实参的地址 ，让形参可以通过访问实参的地址从而改变内存里存储的实参的值 */
    printf("%3d,%3d\n",a,b);
    
    swap2(&a,&b);
    printf("%3d,%3d\n",a,b);
    
    
    
    system("pause");

    return 0;
}