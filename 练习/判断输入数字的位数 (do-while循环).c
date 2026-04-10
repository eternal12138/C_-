#include<stdio.h>

int main(void)

//此程序是用 do-while循环 制成的判断输入数字位数的程序
//do-while循环 的特点是：先执行循环，再对条件进行判断。若满足条件，则继续进入循环；若不满足条件，则跳出循环

{
int x = 0;
int i = 0;

//输入要判断的数字
scanf("%d",&x);

//进行判断
do{
    x = x / 10;
    i++;
}while(x > 0);//先执行循环，再判断条件 x > 0 是否满足。若满足，则再执行一次循环；若不满足，则跳出循环

printf("This is a %d digit number\n",i);//输出结果

return 0;

}