#include<stdio.h>
#include<stdlib.h>

//此程序是用二分法在数组中查找元素 ，需要注意的是 ，二分法查找只能用于有序数组

int binary_search(int arr[],int k,int sz)
{
    int right = sz - 1;
    int left = 0; // right 和 left 分别是被查找数组的最左位和最右位元素的下标
    
    int mid = left + (right - left) / 2; /* 这是为了计算被查找数组中间值的下标 ，
                                           这样的计算中值的方法可以避免结果的溢出 */
    while(left <= right){
        
        if(arr[mid] < k){
         
        left = mid + 1;
    
    }else if(arr[mid] > k){
        
       right = mid - 1;
    
    }else{
        
        return mid; //如果直接找到了目标 ，就直接返回 mid
    
    }
    
    }

    return -1; //找不到的情况下返回 -1 

}


int main(void)
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10,11}; //被查找的数组
    int k = 3; //需要被查找的元素
    
    int sz = sizeof(arr) / sizeof(arr[0]); //计算被查找数组的长度
    
    int ret = binary_search(arr,k,sz); //相当于是设置了一个标志 ，如果能够找到 ，ret 就不等于 -1 ；如果找不到 ，ret 就等于 -1 

    printf("%d",ret);

    if(ret == -1){
        printf("NOT FOUND!\n");
    }else{
        printf("GOT it!\n");
        printf("Subscript is:%d",ret);
    }

    system("pause");
    return 0;
}