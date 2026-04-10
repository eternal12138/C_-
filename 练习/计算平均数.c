#include<stdio.h>
int main(void)

//此程序意在计算所有输入数据的平均数，以 -1 作为输入结束的标志（指令）
//此程序的运算结果保留两位小数

{

printf("Please type your numbers.\n");
printf("I will calculate their average for you.\n");
printf("If all your numbers has been entered,Pleasen type -1 to let me calculate.\n");

int x = 0;
int n = 0;
int sum = 0;

scanf("%d",&x);//输入第一个数据
if(x != -1){
    do{

        sum = sum + x;//求数据的和

        n++;//统计输入数据的个数
        
        scanf("%d",&x);//输入第二、三、四......个数据
    
    }while(x != -1);
}

printf("The average of these figures is %.2lf",1.0*sum / n);// 1.0*sum 使得所得数据由整型变为浮点型，从而满足保留小数的预期结果

sleep(5000);

return 0;
}