#include<stdio.h>
#include<stdlib.h>  // 动态分配内存函数使用

/*
  单链表
*/

// 指定链表数据的类型
typedef int ElemType;

// 定义结构体
typedef struct LNode
{
  //节点中的数据
  ElemType data;
  // 指向下一个节点的指针
  struct LNode *next;
  
} LNode, *LinkList;

bool InitList(LinkList &L);


int main()
{


  return 0;
}

// 初始化一个单链表（带头结点）
bool InitList(LinkList &L)
{
  L = (LNode *)malloc(sizeof(LNode));
  if (L == NULL)
  {
    return false;
  }

  L->next = NULL;
  return true;
  
}