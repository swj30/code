#include <stdio.h>

/*
  指针基础
*/

// 交换两个变量中的值
void swap(int* p1, int* p2);

// 获取数组中的最大最小值
void getMaxAndMin(int arr[], int len, int* max, int * min);

// 获取余数
int getModResult(int num1, int num2, int* res);

// 改个名字，运行有冲突，使用时改回main，
int func()
{

  /*
    1.获取变量中的数据
    2.修改变量中的数据
  */

  int num = 6;

  // 定义指针变量
  int* p = &num;

  // 1.获取变量中的数据
  // printf("%d\n", *p);

  // 2.修改变量中的数据
  *p = 7;
  // printf("%d\n", *p);
  // printf("%d\n", num);

  /*
    3.操作其他函数中的变量
  */
  int a = 1;
  int b = 2;
  //  printf("修改前：a=%d,b=%d\n", a, b);
  swap(&a, &b);
  //  printf("修改后：a=%d,b=%d\n", a, b);


  /*
    4.函数返回多个值
  */
  int arr[] = {1, 2, 3, 4, 5};
  int len = sizeof(arr) / sizeof(int);

  int max = arr[0];
  int min = arr[0];

  getMaxAndMin(arr, len, &max, &min);
  // printf("最大值：%d\n", max);
  // printf("最小值：%d\n", min);

  /*
    5. 函数的结果和计算状态分开
    定义一个函数，获取两数的余数
    返回值0：正常，1：不正常
  */
  int num1 = 10;
  int num2 = 0;
  int res;
  int flag = getModResult(num1, num2, &res);

  if (!flag)
  {
    printf("余数为：%d\n", res);
  }
  else
  {
    printf("输入有误\n");
  }
  


  return 0;
}

/*
  3.操作其他函数中的变量
  交换两个变量的值
*/
void swap(int* p1, int* p2)
{
  int temp = *p1;
  *p1 = *p2;
  *p2 = temp;
}

/*
  4.函数返回多个值
  数组中的最大值和最小值
 */
void getMaxAndMin(int arr[], int len, int* max, int * min)
{

  for(int i = 0; i < len; i++)
  {
    if (arr[i] > *max)
    {
      // 记录最大值
      *max = arr[i];
    }

    if (arr[i] < *min)
    {
      // 记录最小值
      *min = arr[i];
    }
  }
}


/*
  5. 函数的结果和计算状态分开
  定义一个函数，获取两数的余数
  返回值0：正常，1：不正常
*/
int getModResult(int num1, int num2, int* res)
{
  if (num2 == 0)
  {
    return 1;
  }

  *res = num1 % num2;

  return 0;
  
}

