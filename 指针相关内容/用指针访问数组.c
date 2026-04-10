#include<stdio.h>
#include<stdlib.h>
#define mon 13

int main(void)
{
    int arr[10] = {0};
    int * p;
    p = arr; //这里要弄清一个关键 ，所谓的数组名 ，也就是这里的 arr 实质上是这个数组的首元素的地址 ，也就是 &arr[0] 
    int i = 0;

/*
 这个第一个 for循环 相当于是给 arr[10] 这个数组赋值 ，
 这里的 p 指向 arr[0] 而把 i 的值给到 *p 相当于是把 i 的值放进了 p 所指向的那个地址里面
 p++ 则会使 p 依次指向 arr[1] , arr[2] ... 这些地址 ，而 i++ 以及 *p = i 的组合使得 i 每次加一以后就会把值放进相对应的地址里面  
 */
    for(i = 0;i < 10;i++){

        *p = i;
        p++;

    }

//输出数组 arr[10] 以便于检查结果
    for(i = 0;i < 10;i++){
        printf("%d ",arr[i]);
    }
    printf("\n\n");

    int month[mon] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int * point;
    int count;

    point = month;
    
    for(count = 1;count <= 12;count++){
        printf("Month %2d has %d days in nonleap year.\n",count,*(point+count));
        printf("\n");
    }

    //system("pause");
    return 0;
}