#include<stdio.h>

int main(void)

//通过 switch语句 实现输入数字变月份
//switch语句 的特点：根据输入的那个数字决定进入那个一个 case 来执行
//输入的那个数字只能决定入口，不能决定出口————进入 case 以后，会一直向下执行，直到遇到 break 或者是走完所有 case 才会结束

{

int a = 0;

scanf("%d",&a);

if(a <= 15){

switch(a){
    
//输入1——12时会转换相应月份的英文

    case 1:
    printf("January\n");
    break;

    case 2:
    printf("February\n");
    break;

    case 3:
    printf("March\n");
    break;

    case 4:
    printf("April\n");
    break;

    case 5:
    printf("May\n");
    break;

    case 6:
    printf("June\n");
    break;

    case 7:
    printf("July\n");
    break;

    case 8:
    printf("August\n");
    break;

    case 9:
    printf("September\n");
    break;

    case 10:
    printf("October\n");
    break;

    case 11:
    printf("November\n");
    break;

    case 12:
    printf("Decermber\n");
    break;

//彩蛋部分

    case 13:
    printf("NO TIME LIKE THE PRESENT\n");

    case 14:
    printf("TIME IS MONEY\n");

    case 15:
    printf("TIME WORKS WONDERS\n");

 }

   } else{
    
    //输入13，14，15的时候会触发的彩蛋

printf("\nSorry,there are only twelve months in a year.\n");
printf("Please enter a number less then twelve.\n");
printf("BUT,If you type 13 or 14 or 15,you will get an egg.\n");
printf("Please type again.\n");
   
   }

return 0;

}