#include<stdio.h>
#include<stdlib.h>

/*
  动态分配内存
*/

int main()
{

  // malloc函数申请一片连续的空间
  int* p = malloc(10 * sizeof(int));

  // 赋值
  for (int i = 0; i < 10; i++)
  {
    // 给分配的内存赋值
    // 还有一种方式是p[i] = (i + 1) * 10
    // 但是底层还是下面一行实现的 
    *(p + i) = (i + 1) * 10;
  }

  // 遍历这片内存
  for (int i = 0; i < 10; i++)
  {
    printf("%d ", *(p + i));
  }

  return 0;
}