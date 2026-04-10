#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)

//猜数游戏：由电脑随机生成一个数字（100以内，包括100），用户输入数字来猜这个随机生成的数。看用户输入几次后可以猜到这个数

{
    srand(time(0));

    //随机生成一个数字 a

    int a = rand() % 100 + 1;// rand() 这个函数负责生成一个随机数，是属于 c标准库 里面的一个函数
   
   // a % 100 保证了生成的这个数是个小于 100 的数
   //上述的原因是：如果进行 x % n 的运算，得到的结果是一个范围在 0 —— n-1 的整数
   //相应的，如果语句写成 “int a = rand % 100 + 1” 则会生成一个小于等于 100 的数字

    int n = 0;//n 是用户猜（输入）的次数

 printf("I have got a number in my mind.\n");
 printf("Please enter a number less than or equal to 100 to guess.\n");

    int x = 0;// x 是用户输入的数字

   //执行猜测的过程 
 do{
    scanf("%d",&x);// x 是用户输入的数字
    n++;
    if(x > a){
        printf("The number you entered is too larger.\n");//当输入数字大于生成数字时会输出这个结果
     }else if(x < a){
        printf("The number you entered is too smaller.\n");//当输入数字小于生成数字时会输出这个结果
     }
 }while(x != a);//判断条件：当 x 和 a 不相等时，执行循环；直到 x 和 a 相等时，循环终止，对猜测次数 n 的统计也随之完成

 printf("CONGRATULATIONS,You just use %d times to guess right number\n",n);//输出结果

 system("pause");

 return 0;

}