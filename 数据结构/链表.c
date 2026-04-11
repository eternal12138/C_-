#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef int ElemType;//typedef 的作用是给数据类型起别名，相当于给 int 起了个别名，现在可以用 ElemType 来代替 int

/*
定义一个结构体，里面有两个成员，一个是 data(用来存储数据) ，一个是 next(用来存储指针，即用来存下一个 data 的地址) ，
next 是一个指向结构体的指针，由此构成一个链表
*/
//单链表
typedef struct Node{
    ElemType data;
    struct Node * next;
}List;//同时用了typedef 给结构体起了别名，现在可以用 List 来代替 struct Node

//双向链表：在链表中，每个节既指向前一个，又指向下一个
typedef struct newNode{
    ElemType data;
    struct newNode * next;
    struct newNode * prev;
}DoubleList;
    
//初始化链表
List * initList()
{
    List * head;//创建一个头节点指针
    head = (List*)malloc(sizeof(List));//使用 malloc 动态内存分配为头节点分配空间
    
    if(head == NULL){
        return NULL;//如果内存分配失败，即分配的空间为0，则返回空指针
    }
    
    head -> data = 0;//头节点的数据域为0
    head -> next = NULL;//头节点的指针域为NULL
    //此时的链表只有一个头节点

    return head;//返回头节点指针
}

//初始化双向链表
DoubleList * initDoubleList()
{
    DoubleList * head;//创建一个头节点指针
    head = (DoubleList*)malloc(sizeof(DoubleList));
    if(head == NULL){
        return NULL;
    }
    head -> data = 0;
    head -> next = NULL;//头节点的尾指向空
    head -> prev = NULL;//头节点的头指向空
    return head;
}

//初始化循环链表，循环链表和普通链表的区别在于，循环链表的尾节点的指针域不是指向 NULL ，而是指向头节点，即尾节点的指针域指向头节点，形成一个环
List * initCycleList()
{
    List * head;//创建一个头节点指针
    head = (List*)malloc(sizeof(List));
    if(head == NULL){
        return NULL;
    }
    head -> data = 0;
    head -> next = head;//尾节点(这里头节点也是尾节点)的指针域指向头节点，即头节点的指针域指向自己，即形成一个环
    return head;
}

//在链表中插入数据有两种方法，一种是头插法，一种是尾插法
//头插法
List * insertHead(List * head, ElemType data)
{
    List * p;//创建一个新节点指针
    p = (List*)malloc(sizeof(List));//使用 malloc 动态内存分配为新节点分配空间
    //这两步相当于是新创造了一个🔗，我们要把这个🔗和头节点链上
    if(p == NULL){
        return NULL;//如果内存分配失败，即分配的空间为0，则返回空指针
    }
    
    //链接
    p -> data = data;//新节的值 data，即插入的值
    p -> next = head -> next;//新节指针域指向头节点的指针域，即新节点的指针域指向原来“屁股”
    head -> next = p;//头节点的指针域指向新节点，即头节点的指针域指向新节点，即新节点成为头节点的“屁股”
    
    return head;//返回头节点指针
}

//获取尾节点
List* get_tail(List * head)//获取尾节点
{
    List * p;//创建一个新节点指针
    p = head;//新节点指针指向头节点
    while(p -> next != NULL){
        p = p->next;//如果新节点的指针域不为空，则让 p 指向 p 的下一个节，即让 p 往后走一步
    }
    return p;//返回尾节点
}

//获取双向链表尾节点
DoubleList* get_doubletail(DoubleList * head)//获取尾节点
{
    DoubleList * p;//创建一个新节点指针
    p = head;//新节点指针指向头节点
    while(p -> next != NULL){
        p = p->next;//如果新节点的指针域不为空，则让 p 指向 p 的下一个节，即让 p 往后走一步
    }
    return p;//返回尾节点
}

//尾插法，相较于头插法，最大的不同是要找到最后一个节点，即尾节点
List* insertTail(List * head, ElemType data)
{
    List * p;//创建一个新节点指针
    p = (List*)malloc(sizeof(List));//使用 malloc 动态内存分配为新节点分配空间
    if(p == NULL){
        return NULL;
    }
    //链接
    p->data = data;
    p->next = NULL;//新的节指向null，成为新的最后一个节
    get_tail(head)->next = p;//让原来的“屁股”指向新创建的节
    return head;
}

//尾插法向循环链表里插入数据
List* insertTail_Cycle(List * head, ElemType data)
{
    List * p;//创建一个新节点指针
    p = (List*)malloc(sizeof(List));//使用 malloc 动态内存分配为新节点分配空间
    if(p == NULL){
        return NULL;
    }
    //链接
    p->data = data;//把数据放进新节里
    p->next = head;//让新节指向头节点，形成环
    head->next = p;////让头节点指向新节，形成闭环
    return head;
}

//头插法向双向链表插入数据
DoubleList* insertHead_DoubleList(DoubleList * head, ElemType data)
{
    DoubleList * p;//创建一个新节点指针
    p = (DoubleList*)malloc(sizeof(DoubleList));//使用 malloc 动态内存分配为新节点分配空间
    if(p == NULL){
        return NULL;
    }
    
    //链接
    p->data = data;//把数据放进新节里
    p->next = head->next;//让新节指向原来节的下一个
    p->prev = head;//让新节指向上一个节
    if(head->next != NULL){
        head->next->prev = p;//如果头节点的下一个不是 null，就让原来节的下一个指向新节
    }
    head->next = p;//让原来节指向新节，形成双向链表
    
    return head;
}

//尾插法向双向链表插入数据
DoubleList* insertTail_DoubleList(DoubleList * head, ElemType data)
{
    DoubleList * p;//创建一个新节点指针
    DoubleList * tail = get_doubletail(head);
    p = (DoubleList*)malloc(sizeof(DoubleList));//使用 malloc 动态内存分配为新节点分配空间
    if(p == NULL){
        return NULL;
    }
    //链接
    p->data = data;
    p->next = NULL;//新节指向 NULL
    p->prev = tail;
    tail->next = p;
    return head;
}

//遍历打印链表里的数据
void PrintList(List *L)
{
    List * p;//创建一个新节点指针
    p = L -> next;//新节点指向原来头节点的“屁股”
    //头节点的作用就是用来存它下一个节的地址，相当于是一个“线头”，它本身没有数据存储，所以我们要从它的下一个节开始打印
    
    if(p == NULL){
        printf("ERROR!\n");
        printf("The Linked_List is Empty!\n");
    }//当头节点的指针域为空，则表明链表为空，打印错误信息

    while(p!= NULL){//当新节点的指针域不为空时，即表明链表没走完，继续循环
        printf("%d ", p -> data);//打印节点数据
        p = p -> next;//打印结束以后，让 p 指向 p 的下一个节，即让 p 往后走一步
    }
}

//打印双向链表数据
void PrintDoubleList(DoubleList * head)
{
    DoubleList * p;
    p = head->next;

    if(p == NULL){
        printf("ERROR!\n");
        printf("The Double_Linked_List is Empty!\n");
    }//当头节点的指针域为空，则表明链表为空，打印错误信息

    while(p!= NULL){
        printf("%d ", p -> data);
        p = p -> next;
    }

}

/*
在指定位置插入时，要找到指定位置的前一个节；比如在 2 处插入，就要找 1 这个节，然后让 1 指向 2 ，让 2 指向 3
                                        但是从 i=0 开始计数，所以要让 i<pos-1 ，这样才能找到前一个节。即 (pos-1)-1 
*/
//向链表中的指定位置插入数据
List* InsertList(List * head, ElemType data, int pos)
{
    List * p;//创建一个新节点指针
    p = (List*)malloc(sizeof(List));//使用 malloc 动态内存分配为新节点分配空间
    if(p == NULL){
        return NULL;
    }
    
    //寻找插入位置
    int i = 0;//用 i 来记录位置
    while(i < pos-1){//当 i 小于 pos-1 时，即表明还没有找到插入位置，继续循环;
        head = head->next;
        i++;        
    }//这个循环结束以后，此时的 head 指向的就是要插入的位置的前一个节

    //链接
    p->data = data;//把要插入的值放进新的节里
    p->next = head->next;//让新节指原来节的下一个
    head->next = p;//让原来的节指向新节
    
    return head;
}

//获取链表长度
int get_Length(List * head)
{
    int len = 0;
    List * p = head;
    while(p->next != NULL){
        p = p->next;
        len++;
    }
    return len;
}

//删除链表中指定位置的数据
List* DeleteList(List * head, int pos)
{
    int i = 0;//用来记录要删除的位置
    List * p = head;
    List * q = (List*)malloc(sizeof(List));//创建一个空的新节，用来把要删除的节放进去
    
    while(i < pos-1){
        p = p->next;
        i++;
    }//通过循环找到要删除的前一个节，此时 p 是要删除的前一个节
    
    q = p->next;//把要删除的节放进新节里，这时候的 q 就是要删除的节
    p->next = q->next;//把要删除的节的后一个接到前一个节上，保证链表的连续性
    free(q);//释放要删除的节
    
    return head;
}

//链表的销毁(释放链表,对于头节点一般不释放)
void DestroyList(List * head)
{
    List * p = head->next;//创建一个 p ，用来承载头节点的下一个(因为这里我们不需要释放头节点)
    List * q;//创建一个 q ，用来承载头节点下一个的下一个，以保证释放完 p 以后，还能找到后续的节
    
    while(p != NULL){
        q = p->next;//承载头节点下一个的下一个
        free(p);//释放 p
        p = q;//让头节点下一个的下一个重新指向 p，如此循环向后走
    }//循环结束以后，链表就销毁了，只剩下头节点
    
    head->next = NULL;//把头节点的指针域重新指向 NULL，即头节点的指针域为空，即链表为空
}

//查询链表中倒数第 k 个元素：使用双指针法，即创建两个指针，一个快指针先走 k 步，然后两个指针一起走，当第一个指针走到链表尾时，第二个慢指针就走到了倒数第 k 个元素
int Get_kth_From_End(List * head, int k)
{
    //创建一个快指针和慢指针
    List * fast;
    List * slow;
    fast = head->next;
    slow = head->next;
    
    int i = 0;
    for(i = 0;i < k;i++){
        fast = fast->next;
    }//让快指针先走 k 步
    
    while(fast != NULL){
        fast = fast->next;
        slow = slow->next;
    }//然后两个指针一起走，两个指针之间刚好差 k 步，当快指针走到链表尾时，慢指针就走到了倒数第 k 个元素
    
    return slow->data;
}

//判断链表是否有环
int Is_Cycle(List * head)
{
    List * fast;
    List * slow;//创建一个快指针和慢指针，可以想象成两个人同起点跑圈(定速，没有终点 NULL)，慢的那个一定会被快的追上(套圈，即相等)
    
    fast = head->next;
    slow = head->next;//让两人同起点
    
    while(fast!= NULL && fast->next!= NULL){//开始跑
        fast = fast->next->next;//fast 一次走两步
        slow = slow->next;//slow 一次走一步
        if(fast == slow){//如果 fast 追上了 slow ，则说明链表有环，返回 1
            return 1;
        }
    }
    return 0;
}

/*主函数*/
int main(void)
{
    List* L1 = initList();//创建一个头节点指针，并用 initList 函数初始化链表
    List* L2 = initList();
    List* L3 = initCycleList();//创建一个循环链表
    //L1,L2是单链表；L3是循环链表
    DoubleList* L4 = initDoubleList();
    DoubleList* L5 = initDoubleList();
    //L4,L5是双向链表

    printf("\n");
    
    //头插法向链表插入数据
    insertHead(L1,13);
    insertHead(L1,14);
    insertHead(L1,520);
    printf("The Linked_List of L1 is:");
    PrintList(L1);//打印头插链表数据
    printf("\n");
    printf("The Length of L1 is: %d\n", get_Length(L1));
    printf("\n");

    //尾插法向链表插入数据
    insertTail(L2,13);
    insertTail(L2,14);
    insertTail(L2,520);
    insertTail(L2,2005);
    insertTail(L2,1);
    insertTail(L2,22);
    printf("The Linked_List of L2 is:");
    PrintList(L2);//打印尾插链表数据
    printf("\n");
    printf("The Length of L1 is: %d\n", get_Length(L2));
    printf("\n");
    /*
        头插法插入数据输出是反过来的，即按 1 2 3插入，输出是 3 2 1
        尾插法插入数据输出则是正序的，即按 1 2 3插入，输出是 1 2 3
    */

    //查询链表中倒数第 k 个元素
    printf("The 3rd Element form L1's bottom is: %d\n", Get_kth_From_End(L1, 3));
    printf("\n");
    printf("The 5th Element form L2's bottom is: %d\n", Get_kth_From_End(L2, 5));
    printf("\n");

    //向链表中指定位置插入数据
    InsertList(L1, 2333, 2);
    InsertList(L2, 886, 4);
    printf("The NEW Inserted Linked_List of L1 is:");
    PrintList(L1);
    printf("\n");
    printf("The Length of NEW Inserted Linked_List of L1 is: %d\n", get_Length(L1));
    printf("\n");
    printf("The NEW Inserted Linked_List of L2 is:");
    PrintList(L2);
    printf("\n");
    printf("The Length of NEW Inserted Linked_List of L2 is: %d\n", get_Length(L2));
    printf("\n");

    //删除链表中指定位置的数据
    DeleteList(L1, 2);
    DeleteList(L2, 4);
    printf("The NEW Deleted Linked_List of L1 is:");
    PrintList(L1);
    printf("\n");
    printf("The Length of NEW Deleted Linked_List of L1 is: %d\n", get_Length(L1));
    printf("\n");
    printf("The NEW Deleted Linked_List of L2 is:");
    PrintList(L2);
    printf("\n");
    printf("The Length of NEW Deleted Linked_List of L2 is: %d\n", get_Length(L2));
    printf("\n");

    //链表的销毁
    DestroyList(L1);
    DestroyList(L2);
    printf("The Linked_List of L1 is:");
    PrintList(L1);
    printf("\n");
    printf("The Linked_List of L2 is:");
    PrintList(L2);
    printf("\n");

    //向循环链表中插入数据
    insertTail_Cycle(L3,13);
    insertTail_Cycle(L3,14);
    insertTail_Cycle(L3,520);
    insertTail_Cycle(L3,2005);
    insertTail_Cycle(L3,1);
    insertTail_Cycle(L3,22);

    //判断链表是否有环
    if(Is_Cycle(L3) == 1){
        printf("The Linked_List of L3 is Cycle!\n");
    }else{
        printf("The Linked_List of L3 is not Cycle!\n");
    }
    if(Is_Cycle(L2) == 1){
        printf("The Linked_List of L2 is Cycle!\n");
    }else{
        printf("The Linked_List of L2 is not Cycle!\n");
    }
    if(Is_Cycle(L1) == 1){
        printf("The Linked_List of L1 is Cycle!\n");
    }else{
        printf("The Linked_List of L1 is not Cycle!\n");
    }
    printf("\n");

    //向双向链表中插入数据(头插法)
    insertHead_DoubleList(L4,11);
    insertHead_DoubleList(L4,22);
    insertHead_DoubleList(L4,33);
    insertHead_DoubleList(L4,44);
    insertHead_DoubleList(L4,55);
    insertHead_DoubleList(L4,66);

    //向双向链表中插入数据(尾插法)
    insertTail_DoubleList(L5,111);
    insertTail_DoubleList(L5,121);
    insertTail_DoubleList(L5,131);
    insertTail_DoubleList(L5,141);
    insertTail_DoubleList(L5,151);
    insertTail_DoubleList(L5,161);

    //打印双向链表数据
    printf("The Double_Linked_List of L4 is:");
    PrintDoubleList(L4);
    printf("\n");
    printf("The Double_Linked_List of L5 is:");
    PrintDoubleList(L5);
    printf("\n");

    system("pause");
    return 0;
}