#include<stdio.h>
#include<string.h>
#include<math.h>

int check(int v,int w,int x,int y,int z,int standard_ans)
{
    int ans;
    ans = v - w*w + x*x*x - y*y*y*y + z*z*z*z*z;
    if(ans == standard_ans){
        return 1;
    }
    if(ans != standard_ans){
        return 2;
    }
}

int main(void)
{
    int n;
    char str[10000];

    while(1){
        scanf("%d %s",&n,str);
        if(n == 0 && strcmp(str,"END") == 0){
            break;
        }
        
    }

    return 0;
}