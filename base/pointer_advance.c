#include <stdio.h>

/*
  指针进阶
*/

// 交换两个变量的数据，void类型的指针改造额通用版
void swap1(void* p1, void* p2, int len);

/*
  函数指针声明函数
*/
void function1();
int function2(int num1, int num2);

int func2()
{
  /*
    1. 指针运算
  */

  // int a = 1;
  // int* p = &a;
  // printf("%p\n", p);
  // printf("%p\n", p+1);

  /*
    void 类型的指针
   */
  // int a = 1;
  // int b = 2;

  // int* p1 = &a;
  // int* p2 = &b;

  // swap(p1, p2, sizeof(int));

  // printf("p1:%d,p2:%d\n", *p1, *p2);


  /*
    2. 数组指针
  */
 int arr[] = {1, 2, 3, 4, 5};
 int len = sizeof(arr) / sizeof(int);

 int* p = arr;  // arr就是是数组的首地址
//  int* p = &arr[0];

 // 利用数组指针遍历数组
//  for (int i = 0; i < len; i++)
//  {
//   printf("%d\n", *p1++);
//  }


  /*
    3. 利用指针遍历二维数组
  */

  // 第一种定义二维数组的方式
 int array1[3][3] = {
  {1, 2, 3},
  {4, 5, 6},
  {7, 8, 9}
 };

 // 第一种定义数组指针
 int(*p1)[3] = array1;

 // 第二种定义二维数组的方式
 int arr1[3] = {1, 2, 3};
 int arr2[3] = {4, 5, 6};
 int arr3[3] = {7, 8, 9};
 int* array2[3] = {arr1, arr2, arr3};

 // 第二种获取数组指针的方式
 int** p2 = array2;
 // 遍历二维数组
//  for (int i = 0; i < 3; i++)
//  {
//   // i 是外层数组的索引
//   for (int j = 0; j < 3; j++)
//   {
//     // j 是数组内数组的索引
//     printf("%d ", *(*p2 + j));
//   }
//   printf("\n");
//   p2++;
  
//  }


 /*
  函数指针
 */
 // 定义函数指针
 void (*pf1)() = function1;
 int (*pf2)(int, int) = function2;

 // 调用函数
 pf1();
 int result = pf2(1, 1);
 printf("%d\n", result);
 
 

  return 0;
}


// 使用void类型的指针改造交换两个变量的数据，使其更具有通用性
void swap1(void* p1, void* p2, int len)
{
  char* pc1 = p1;
  char* pc2 = p2;

  char temp = 0;

  // 思路就是一个字节一个字节的交换
  for(int i = 0; i < len; i++)
  {
    temp = *pc1;
    *pc1 = *pc2;
    *pc2 = temp;

    pc1++;
    pc2++;
  }
}


/*
  函数指针练习的两个函数
*/
void function1()
{
  printf("function1\n");
}

int function2(int num1, int num2)
{
  printf("function2\n");
  return num1 + num2;
}








