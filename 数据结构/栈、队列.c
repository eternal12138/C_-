#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAXSIZE 100
/*
    栈：可以想象成一个有底的桶，桶的底部是一个固定的位置，元素的插入和删除只能在桶的顶部进行；特点是先进后出，后入先出
        是一个仅在表尾进行插入和删除操作的线性表，不含元素的空表称空栈
        栈是从 0 开始的
    
    队列：可以想象成一个两头空的桶，一头进，一头出。比如，以1234顺序进入，只能是1234出；特点是先进先出，后入后出
         在一端进行插入(队尾 rear)，另一端进行删除(队头 front)的线性表，不含元素的空表称空队列
*/

//栈的顺序结构实现
typedef int ElemType;
typedef struct stack{//声明一个栈的结构体
    ElemType data[MAXSIZE];
    int top;//栈顶指针，指向栈顶元素的位置；不过在顺序表中，这玩意儿就相当于是一个数组下标
}Stack;

//栈的链式结构实现，其实就是链表，不过相关的一系列操作要符合栈的要求；其中尾节点是栈底，头节点是栈顶
typedef struct stacknode{//声明一个链栈的结构体
    ElemType data;
    struct stacknode *next;
}StackNode;

//队列的顺序结构实现
typedef struct queue{//声明一个队列的结构体
    ElemType data[MAXSIZE];
    int front;//队头指针，指向队头元素的位置；不过在顺序结构中，这玩意儿就相当于是一个数组下标
    int rear;//队尾指针，指向队尾元素的位置；不过在顺序结构中，这玩意儿就相当于是一个数组下标
}Queue;

//初始化队列
void InitQueue(Queue *Q)
{
    Q->front = 0;
    Q->rear = 0;
    //初始化队列只需要将队头指针和队尾指针置为 0 
}

//判断队列是否为空
int QueueEmpty(Queue *Q)
{
    if(Q->front == Q->rear){//判断队列是否为空，若队头指针和队尾指针相等，则说明队列为空
        printf("ERROR!\n");
        printf("Queue is Empty!\n");
        return 1;
    }else{
        return 0;
    }
}

//判断队列是否已满，如果没有，就把数据补上去
/*
    位置：7    6    5     4      3       2      1     0
    数据：11   12   23   none   none   none   none   none
         rear      front
*/
int RealFull(Queue *Q)
{
    if(Q->front > 0){//如果队头大于 0，说明前面还有空间
        int i = 0;
        for(i = Q->front;i <= Q->rear;i++){
            Q->data[i - (Q->front)] = Q->data[i];//将后面的元素往前移，这样就把前面的元素覆盖掉了
        }
        Q->front = 0;
        Q->rear = Q->rear - (Q->front);
        return 1;
    }else{
        return 0;
    }
}

//入队操作：将元素 e 入队
int EnQueue(Queue *Q,ElemType e)
{
    if(Q->rear >= MAXSIZE - 1){//判断队列是否已满，若队尾指针大于等于 MAXSIZE - 1 则说明队列为满
      if(RealFull(Q) == 0){
        printf("ERROR!\n");
        printf("Queue is RealFULL!\n");
        return 0;
        //对于一般的队列，有一个问题，虽然看上去队列满了，但是实际上队列还是有空间的，这些空间来自于之前出队的元素
      }
    }
    Q->data[Q->rear] = e;//将元素 e 入队
    Q->rear++;//队尾指针加 1
    return 1;
}

//出队操作：将队头元素出队
int DeQueue(Queue *Q,ElemType *e)
{
    if(QueueEmpty(Q)){//判断队列是否为空，若队列为空，则说明队列为空
        printf("ERROR!\n");
        printf("Queue is Empty!\n");
        return 0;
    }
    *e = Q->data[Q->front];//将队头元素赋值给 e
    Q->front++;//队头指针加 1
    return 1;
}

//初始化栈
void InitStack(Stack *S)
{
    S->top = -1;//初始化栈只需要将栈顶指针置为 -1 ，往里面加元素的时候 top++，这样就从 0 开始了
}

//初始化链栈
StackNode * InitStackNode()
{
    StackNode *S = (StackNode *)malloc(sizeof(StackNode));
    S->next = NULL;
    S->data = 0;
    return S;
}

//判断链栈是否为空
int StackNodeEmpty(StackNode *S)
{
    if(S->next == NULL){
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 1;
    }else{
        return 0;
    }
}

//判断栈是否为空
int StackEmpty(Stack S)
{
    if(S.top == -1){//判断栈是否为空，若栈顶指针为 -1 则说明栈为空
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 1;
    }else{
        return 0;
    }
}

//入栈操作：将元素 e 入栈
int Push(Stack *S,ElemType e)
{
    if(S->top >= MAXSIZE - 1){//判断栈是否已满，若栈顶指针大于等于 MAXSIZE - 1 则说明栈已满
        printf("ERROR!\n");
        printf("Stack is FULL!\n");
        return 0;
    }
    S->top++;//栈顶指针加 1
    S->data[S->top] = e;//将元素 e 入栈
    return 1;
}

//链栈的入栈操作：将元素 e 入栈；对于栈来说，栈顶是链表的头节点，栈底是链表的尾节点，所以入栈操作实际上就是头插法
int PushStackNode(StackNode *S,ElemType e)
{
    if(S->next == NULL){
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 0;
    }
    StackNode *p = (StackNode *)malloc(sizeof(StackNode));
    p->data = e;
    p->next = S->next;
    S->next = p;
    return 1;
}

//出栈操作：将栈顶元素出栈，实际上是将栈顶元素赋值给 e，然后栈顶指针减 1，下一次入栈的元素就会覆盖掉原来的元素
int Pop(Stack *S,ElemType *e)
{
    if(S->top == -1){//判断栈是否为空，若栈顶指针为 -1 则说明栈为空
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 0;
    }
    *e = S->data[S->top];//将栈顶元素赋值给 e
    S->top--;//栈顶指针减 1
    return 1;
}
//由于栈的出栈方式是唯一的，我们需要一个 e 来接受这个出栈的元素

//链栈的出栈操作：将栈顶元素出栈，实际上就是删除头节点后的那个元素
int PopStackNode(StackNode *S,ElemType *e)
{
    if(S->next == NULL){
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 0;
    }
    StackNode *p = S->next; 
    S->next = p->next;
    *e = p->data;
    free(p);
    return 1;
}
//由于栈的出栈方式是唯一的，我们需要一个 e 来接受这个出栈的元素

//获取栈顶元素：将栈顶元素赋值给 e，栈顶指针不变
int GetTop(Stack *S,ElemType *e)
{
    if(S->top == -1){//判断栈是否为空，若栈顶指针为 -1 则说明栈为空
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 0;
    }
    *e = S->data[S->top];//将栈顶元素赋值给 e
    return 1;
}

//获取链栈的栈顶元素
int GetTopStackNode(StackNode *S,ElemType *e)
{
    if(S->next == NULL){
        printf("ERROR!\n");
        printf("Stack is Empty!\n");
        return 0;
    }
    *e = S->next->data;
    return 1;
}

int main(void)
{
    /*
    //初始化栈
    Stack S;
    InitStack(&S);
    
    //入栈操作
    Push(&S,1);
    Push(&S,2);
    Push(&S,3);
    Push(&S,4);
    Push(&S,5);
    
    //出栈操作
    ElemType e;
    Pop(&S,&e);
    printf("%d\n",e);
    
    //获取栈顶元素
    GetTop(&S,&e);
    printf("%d\n",e);
    */

    //初始化链栈
    StackNode *S1 = InitStackNode();
    
    //入栈操作
    PushStackNode(S1,1);
    PushStackNode(S1,2);
    PushStackNode(S1,3);
    PushStackNode(S1,4);
    PushStackNode(S1,5);
    
    //出栈操作
    int e;
    PopStackNode(S1,&e);
    printf("%d\n",e);
    
    //获取栈顶元素
    GetTopStackNode(S1,&e);
    printf("%d\n",e);

    return 0;
}