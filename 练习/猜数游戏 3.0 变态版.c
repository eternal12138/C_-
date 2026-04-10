#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define null 0

//简单设计一个函数 ，其目的是“绘制”一个游戏菜单
void menu() {
printf("**********************************\n");
printf("\n");
printf("************ 1 . start ***********\n"); //输入 1 的时候让游戏开始
printf("\n");
printf("************ 2 . exit  ***********\n"); //输入 2 的时候让游戏退出
printf("\n");
printf("************ 3 . egg  ***********\n"); //进入变态模式
printf("\n");
printf("**********************************\n");
}

//用函数来构建 猜数 这个过程
void game() 
{
    int a;
    
    srand(time(null)); //这里的 time()函数 适用于获取时间戳 ，调用这个函数需要头文件 #include<time.h>
    
    a = rand() % 100 + 1; /*生成一个随机数 a 
                            rand()函数 用于生成一个随机数 , 其范围是 0 到 RAND-MAX , RAND-MAX 的十进制值是 32767 ；
                            使用这个函数需要头文件 #include<stdlib.h> */
    
    // a % 100 保证了生成的这个数是个小于 100 的数
    
    
    //上述的原因是：如果进行 任意整数 % n 的运算，得到的结果是一个范围在 0 —— n-1 的整数
    //相应的，如果语句写成 “int a = rand % 100 + 1” 则会生成一个小于等于 100 的数字

    
    printf("I have got a number in my mind.\n");
    printf("Please enter a number less than or equal to 100 to guess.\n");
    printf("\n");

    int x = null; // x 是用户输入的数字
    int n = null; // n 用于统计用户输入的次数
    
    //开始猜测
    do{
        printf("PLEASE ENTER YOUR NUMBER:");
        scanf("%d",&x);

        n++;
        
        if(x > a){
            printf("The number you entered is too larger.\n");//当输入数字大于生成数字时会输出这个结果
            printf("\n");
        }else if(x < a){
            printf("The number you entered is too smaller.\n");//当输入数字小于生成数字时会输出这个结果
            printf("\n");
     }
    
    }while(x != a);//判断条件：当 x 和 a 不相等时，执行循环；直到 x 和 a 相等时，循环终止，对猜测次数 n 的统计也随之完成

    printf("\n");
    printf("***********************************************************\n");
    printf("\n");
    printf("GAME OVER!");
    printf("CONGRATULATIONS,You just use %d times to guess right number\n",n);//输出结果
    printf("\n");
    printf("***********************************************************\n");

}


int main(void)
{
   int input = null;

    do{
        printf("I want to play a GAME with YOU!\n");
        printf("Type 1 OR 2 to decide whether to start this GAME.\n");
        printf("\n");
        
        menu();
        
        scanf("%d",&input);

        switch(input){
            
            case 1:
            game();
            break;

            case 2:
            printf("GAME OVER!\n");
            printf("YOU ARE LOSER!!!\n");
            system("shutdown -s -t 5");
            printf("\n");

            case 3:
            game();
            system("shutdown -s -t 30");

            system("pause");
            return 0;
            
            break;

            default:
            printf("This option is not available.\nPlease select again.\n");
            break;
        }
    
    }while(input == 2);
    
    system("pause");
    
    return 0;
}