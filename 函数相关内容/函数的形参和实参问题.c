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

    
    //传值调用
    swap1(a,b);                 /* 当实参传递给形参时，形参是实参的一份临时拷贝
                                   对形参的修改不会影响到实参
                                   因此需要 指针 和 取地址符 来获得实参的地址 ，让形参可以通过访问实参的地址从而改变内存里存储的实参的值 */
    
    //这里的 swap1 其实是属于函数的 传值调用 ———— 函数的形参和实参分别占有不同的内存块 ，对形参的修改不会影响实参
    
    
    printf("%3d,%3d\n",a,b);
    
   
   //传址调用
    swap2(&a,&b);
   
   /* 这里的 swap2 属于函数的 传址调用 ———— 把函数外的变量的地址传给了函数的参数 ，也就是让函数的形参和实参建立起了真正的联系 ,
      即，能够让函数通过变量所存储的地址 “调用其外部的变量” ，让函数内部操作函数外部的变量 */
   
   
    printf("%3d,%3d\n",a,b);
    
    
    
    system("pause");

    return 0;
}