#include<stdio.h>
#include<stdlib.h>

// 程序调用自身的编程技巧就叫做 递归 ，简单说就是自己调用自己
// 递归 可以把一个大的问题转换成和原问题相似但规模比较小的问题来求解 ，用少量的程序来解决多次重复的计算
// 递归 可以大大减少程序的代码量 ，其核心思想就是 ：“大事化小”

//递归得有限制条件 ，不能让它一直没完没了跑下去 ，当满足这个限制条件的时候就会让递归停下来
//每递归一次就要越来越接近那个限制条件



/* 下面的这个函数可以拆解输入的整数并且顺序输出 ，比如 ，输入 1234 ，输出 1 2 3 4 */
void P(int n)          /* 这里的 P函数 就用了递归的思想 ,
                          当输入的数字是一个两位数或者更高位数的数字 ，进入 P函数 的时候会先进行判断是不是两位数及以上的数
                          其次 ，若满足了要求 ，也就是 if(n>9) ，就会再一次调用 P函数 ，将获得的新值 ，也就是 n/10 传递给下一个 P函数（这个动作其实就是 递归 中的 递 ） ，
                          
                          如此循环往复 ，直到最后一个 if(n>9) 的这个条件不再满足的时候 ，会执行 printf("%2d",n%10) 这条语句 ，
                          接下来 ，完成了最后一条 printf("%2d",n%10) 语句 ，会返回执行上一个被调用的 P函数 ，再在这个“上一个 P函数 ”中执行 printf("%2d",n%10) 这条语句
                          如此反复返回 ，直到回到第一次调用 P函数 的时候 ，执行第一个 printf("%2d",n%10) 语句（这个动作就是 递归 中的 归 ）*/
{
    
    if(n > 9){
        P(n / 10); // n/10 可以去除输入数字的最后一位 
    }
    printf("%d ",n % 10); // n%10 可以获得输入数字的最后一位 
}


/* 这个函数可用于计算 n 的阶乘 ，用的是递归的方法 */
int fac_1(int n)
{
    if(n <= 1){
        return 1;
    }else if(n > 1){
        return n * fac_1(n - 1);
    }
    return 0;
}


/* 这个函数可以用来算 n 的阶乘 ，用的是迭代的方法 */
int fac_2(int n)
{
    int i;
    int ret = 1;
    for(i = 1;i <= n;i++){
        ret = ret * i;
    }
    return ret;
}


// 斐波那契数列 ：1 1 2 3 5 8 13 21 34 55 ... ，其特点为 ———— 从第三个数开始 ，每一个数等于它的前面的两个数相加
/*这个函数可以用于输出斐波那契数*/
int Fibonacci(int n)
{
    if(n <= 2){
        return 1;
    }else if(n > 2){
        return Fibonacci(n - 1) + Fibonacci(n - 2);
    }
    return 0;
}


/*这个函数可以用于输出斐波那契数*/
int FIB(int n) // 相较于 Fibonacci函数 而言 ，这个函数用了迭代的方法 ，这种方法让计算机的执行效率更高 ，可以花更少的时间来解决问题
{
    int a = 1;
    int b = 1;
    int c = 0;
    
    if(n <= 2){
        return 1;
    }else if(n >= 3){
        while(n >= 3){
            c = a + b;
            a = b;
            b = c;
            n--;
        }
        return c;
    }
    return 0;
}

int main(void)
{
    int a = 0;
    int ret,fib;
    
    scanf("%d",&a);
    
    P(a); // 测试 P函数 ———— 拆解输入的整数并且顺序输出

    printf("\n");

    ret = fac_1(a); // 测试 fac_1函数 
    printf("The factorial-1 of the input number is %d",ret); // 测试 fac_1函数 ，注意溢出

    printf("\n");

    ret = fac_2(a); // 测试 fac_2函数 
    printf("The factorial-2 of the input number is %d",ret); // 测试 fac_2函数 ，注意溢出

    printf("\n");

    fib = FIB(a); //测试 FIB函数 
    printf("The %dTH Fibonacci number is %d",a,fib);

    printf("\n");

    fib = Fibonacci(a); //测试 Fibonacci函数 
    printf("The %dTH FIBonacci number is %d",a,fib);

    printf("\n");

    system("pause");
    return 0;
}