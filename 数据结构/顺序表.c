#include<stdio.h>
#include<stdlib.h>
#include<string.h>
/*
    顺序表:可以简单理解为数组，在逻辑上存储连续的元素，在物理上存储也连续(对于链表，逻辑上连续的元素物理上不一定连续)
           是 n 个相同数据类型的元素的线性有限序列
*/

#define MAXSIZE 100

typedef int ElemType;

typedef struct seqlist{//声明一个顺序表的结构体
    ElemType data[MAXSIZE];
    int length;
}SL;

typedef struct Seqlist{//声明一个顺序表的结构体
    ElemType *data;
    int length;
}SeqList;

//初始化顺序表
void InitList(SL *L)
{
    L->length = 0;//初始化顺序表只需要将其长度置为 0 即可
}

//初始化顺序表(动态内存分配)
SeqList *MallocInitList()
{
    SeqList *L = (SeqList *)malloc(sizeof(SeqList));//申请内存空间
    L->data = (ElemType *)malloc(MAXSIZE * sizeof(ElemType));//申请内存空间
    L->length = 0;
    return L;
}

//向顺序表尾部中插入元素
int InsertListTail(SL *L,ElemType e)
{
    if(L->length >= MAXSIZE){//判断顺序表是否已满，若 length 大于等于 MAXSIZE 则说明顺序表已满
        printf("Seqlist is FULL!\n");
        return 0;
    }
    L->data[L->length] = e;//将元素 e 插入到顺序表的尾部
    L->length++;//将顺序表的长度加 1
    return 1;
}

//向顺序表指定位置插入元素：在顺序表的第 i 个位置插入元素 e，这个元素之后的所有元素都要向后移一位
int InsertList(SL *L,int pos,ElemType e)
{
    if(pos < 1 || pos > L->length + 1){//判断 i 的合法性，i 的合法范围为 1 到 length + 1
        printf("ERROR!\n");
        printf("i is out of Range!\n");
        return 0;
    }
    if(L->length >= MAXSIZE){//判断顺序表是否已满，若 length 大于等于 MAXSIZE 则说明顺序表已满
        printf("ERROR!\n");
        printf("Seqlist is FULL!\n");
        return 0;
    }
    
    int i = 0;
    for(i = L->length-1;i >= pos-1;i--){//插入位置的元素之后的所有元素都要向后移一位
        L->data[i + 1] = L->data[i];//这里不能正着着移，因为正着移会覆盖掉后面的元素，永远是加入位置的后一个元素覆盖掉之后的元素
    }
    
    L->data[pos - 1] = e;
    L->length++;
    return 1;
}

//删除顺序表中指定位置的元素，删除位置之后的所有元素都要向前移一位，但是最后一个元素不需要向前移，最后会让 length-1，把这个值覆盖掉
void DeleteList(SL *L,int pos)
{
    if(pos < 1 || pos > L->length){//判断 i 的合法性，i 的合法范围为 1 到 length
        printf("ERROR!\n");
        printf("i is out of Range!\n");
        return;
    }
    int i = 0;
    for(i = pos;i < L->length;i++){
        L->data[i - 1] = L->data[i];
    }
    L->length--;
}

//查找顺序表中指定位置的元素
int GetElem(SL *L,int pos)
{
    if(pos < 1 || pos > L->length){//判断 i 的合法性，i 的合法范围为 1 到 length
        printf("ERROR!\n");
        printf("i is out of Range!\n");
        return 0;
    }
    return L->data[pos - 1];
}

//查找顺序表中元素第一次出现的位置
int FindElem(SL *L,ElemType e)
{
    if(L->length == 0){//判断顺序表是否为空，若为空则说明顺序表中没有元素
        printf("ERROR!\n");
        printf("Seqlist is EMPTY!\n");
        return 0;
    }
    int i = 0;
    for(i = 0;i < L->length;i++){
        if(L->data[i] == e){
            return i + 1;
        }
    }
    return 0;
}

//输出顺序表中的元素
void PrintList(SL *L)
{
    int i = 0;
    for(i = 0;i < L->length;i++){
        printf("%d ",L->data[i]);
    }
}

int main(void)
{
    SL list;//定义一个顺序表
    InitList(&list);//初始化顺序表

    printf("\n");

    //向顺序表中插入元素
    InsertListTail(&list,1);
    InsertListTail(&list,2);
    InsertListTail(&list,3);
    InsertListTail(&list,5);
    InsertListTail(&list,9);
    InsertListTail(&list,66);
    printf("The List is:");
    PrintList(&list);//输出顺序表中的元素
   // printf("%d",list.length);
    printf("\n\n");
    
    //向顺序表指定位置插入元素 4
    InsertList(&list,2,4);
    //printf("%d",list.length);
    printf("The Inserted_List is:");
    PrintList(&list);//输出顺序表中的元素
    printf("\n\n");
    /*
        对于顺序表，插入元素最好的时间复杂度为 O(1)，最坏的时间复杂度为 O(n)
    */

    //删除顺序表中指定位置的元素
    DeleteList(&list,4);
    int data = list.data[4-1];
    printf("The Deleted_Element is:%d \nThe Deleted_List is:",data);
    PrintList(&list);//输出顺序表中的元素
    printf("\n\n");

    //查找顺序表中指定位置的元素
    int elem = GetElem(&list,6);
    printf("The Element is:%d ,",elem);
    
    //查找顺序表中元素第一次出现的位置
    int pos = FindElem(&list,66);
    printf("The Position is:%d \n",pos);

    return 0;
}