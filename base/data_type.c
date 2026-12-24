#include <stdio.h>

int main()
{

  /*
  *整数数据类型分为：short、int、long、long long，分别占用 2、4、4、8 个字节。
  *sizeof() 函数用于获取数据类型的字节大小。
  */

  // short
  short a = 10;
  printf("%d\n", a);
  

  // int
  int b = 100; // int 类型变量 a
  printf("%d\n", b);

  // long
  long c = 1000L;
  printf("%ld\n", c);

  // long long 
  long long d = 10000LL;
  printf("%lld\n", d);



  // sizeof
  printf("%zu\n", sizeof(a)); // 2
  printf("%zu\n", sizeof(b)); // 4
  printf("%zu\n", sizeof(c)); // 4
  printf("%zu\n", sizeof(d)); // 8

  return 0;
}