#include<stdio.h>
#include<string.h>
#include<math.h>

/*
题目描述
一只1英才长的蠕虫在一口深n英寸的井底。它有足够的力气完成每分钟向上爬u英寸，但必须休息1分钟才能继续爬。在休息的过程中，蠕虫又下滑了d英寸。这样上爬和下滑的过程重复进行着。蠕虫需要多长时间才能爬出井？在此，不足一分钟按一分钟计，并且假定只要在某次上爬过程中蠕虫的头部到达了井的顶部，那么蠕虫就完成任务了。

输入
输入文件包括多组测试数据。每组占一行，为3个正整数n,u,d，其中n是井的深度，u是蠕虫每分钟上爬的距离，d是蠕虫在休息的过程中下滑的距离。假定d< u，n < 100。n=0表示输入数据结束。

输出
对输入文件中的每组测试数据，输出一个整数，表示蠕虫爬出井所需要的时间（分钟，不足1分钟按1分钟计算）。

样例输入
10 2 1
20 3 1
0 0 0

样例输出
17
19
*/

int main(void)
{
	int deep,up,down;
	int road;
	int time;

	while(scanf("%d %d %d",&deep,&up,&down) != EOF){
		if(deep == 0 && up == 0 && down == 0){
			break;
		}
		
		road = 0;
		time = 0;
		
		while(road < deep){
			//在 road < deep 的条件下，每分钟向上爬 up 
			road = road + up;
			time++;

			if(road < deep){
				//在 road < deep 的条件下，每分钟向上爬 up 的基础上，“休息”的每分钟会向下掉 down
				road = road - down;
				time++;
			}
		//如此循环反复，直到不满足条件 road < deep ，此时说明已经爬出去了
		}
		
		if(road >= deep){//当 deep <= road 的时候说明已经爬出去了，输出结果
			printf("%d\n",time);
		}
	
	}
	return 0;
}