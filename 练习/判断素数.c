#include<stdio.h>
#include<stdlib.h>
int main(void)

//此程序用于判断素数
//素数：只能被自己和 1 整除的数，但 1 不是素数

{

  printf("Please type a number,I will help you decide if it's prime.\n");

  int x = 0;
  int n = 1;// n 相当于是一个条件，如果 n = 1 ，则输入数据是素数；如果 n ！= 1 ，输入数据就不是素数
  int i;

  scanf("%d",&x);//输入要判断的数字

 //如果用户输入 1 ，会告诉用户 1 不是素数，要求重新输入
  if(x == 1){
    printf("Sorry, 1 is not a prime , Please enter again.\n");
  }else{
  
  //通过循环让 i 递增，做 x % i == 0 的判断，如果能够在循环过程中让 x % i == 0 这个判断成立，则说明 x 可以被除 1 以及自己本身以外的数整除
  for(i = 2 ; i < x /* 这个地方也可以写成 i <= sqrt(x) ，效果是一样的 ，但是需要头文件 #include<math.h> */; i++)//因为任何数都可以被 1 整除，所以 i 从 2 开始递增即可
  {
    if(x % i == 0){
      n = 0;//如果在 i 递增过程中使得 x % i == 0 ，则说明 x 可以被可以被除 1 以及自己本身以外的数整除。此时让判断条件 n 发生变化
    }
  }

  if(n == 1)//n = 1 ，则输入数据是素数
  {
    printf("yes\n");
  }else//n ！= 1 ，输入数据就不是素数
  {
    printf("no\n");
  }
  }
  
 system("pause");

    return 0;
}