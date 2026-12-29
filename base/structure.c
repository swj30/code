#include<stdio.h>
#include<string.h>  // 字符串常用函数

/*
  结构体
*/

struct Hero
{
  // 名字
  char name[10];
  // 职业
  char occupation[10];
};


int func5()
{

  struct Hero cao;

  strcpy(cao.name, "曹操");
  strcpy(cao.occupation, "战士");

  printf("英雄：%s，职业：%s\n", cao.name, cao.occupation);



  return 0;
}