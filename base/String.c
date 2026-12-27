#include <stdio.h>

/*
  字符串
*/

int func3()
{

  /*
    键盘录入并遍历字符串
  */

  char str[10];

  printf("请输入字符串：", str);
  scanf("%s", str);

  printf("输入的字符串是：%s\n", str);

  char* p = str;
  while (1)
  {
    char c = *p;

    if (c == '\0')
    {
      break;
    }

    printf("%c\n", c);

    p++;
    
  }
  


  return 0;
}