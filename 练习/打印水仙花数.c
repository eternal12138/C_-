#include<stdio.h>
#include<stdlib.h>
int main(void)

//此程序用于输出水仙花数

/*水仙花数（Narcissistic number）也被称为超完全数字不变数（pluperfect digital invariant, PPDI）、自恋数、自幂数、阿姆斯壮数或阿姆斯特朗数（Armstrong number）
水仙花数是指一个 3 位数，它的每个数位上的数字的 3 次幂之和等于它本身。例如：1^3 + 5^3+ 3^3 = 153。*/

{
int a,b,c; //为了获得数字的 个位 ，十位 ，百位
int i;

for(i = 100;i < 1000;i++){

a = i / 100; //获得百位上的数字

b = (i / 10) % 10; //获得十位上的数字

c = i % 10; //获得个位上的数字

if(i == a*a*a + b*b*b + c*c*c){
    printf("%4d",i);
}

}

printf("\n");

system("pause");

    return 0;

}