// #include <stdio.h>

// int main()
// {

//   /*
//   * 整数数据类型分为：short、int、long、long long，分别占用 2、4、4、8 个字节。
//   * sizeof() 函数用于获取数据类型的字节大小。
//   * 有符号整数和无符号整数
//   */

//   // short
//   short a = 10;
//   printf("%d\n", a);
  

//   // int
//   int b = 100; // int 类型变量 a
//   printf("%d\n", b);

//   // long
//   long c = 1000L;
//   printf("%ld\n", c);

//   // long long 
//   long long d = 10000LL;
//   printf("%lld\n", d);



//   // sizeof
//   printf("%zu\n", sizeof(a)); // 2
//   printf("%zu\n", sizeof(b)); // 4
//   printf("%zu\n", sizeof(c)); // 4
//   printf("%zu\n", sizeof(d)); // 8


//   // 有符号整数和无符号整数
//   // signed 修饰有符号整数，默认不写 
//   // int num = 999;

//   // unsigned 修饰无符号整数
//   unsigned short f = 65535;
//   printf("%u\n", f);

//   /*
//     定义float、double、long double数据类型的变量
//    */

//   //float 单精度小数(精确度小数点后6位) 占位符%f,f前加".x"表示保留几位小数
//   float fa = 3.14F;
//   printf("%.2f\n", fa);

//   // double 双精度小数(精确到小数点后15位) 占位符%lf,lf前加".x"表示保留几位小数
//   double db = 2.66;
//   printf("%.2lf\n", db);

//   // long double 高精度小数(精确到小数点后18-19位) 占位符%lf,lf前加".x"表示保留几位小数
//   long double ld = 2.1415926L;
//   printf("%.2Lf\n", ld);

//   /*
//     定义char数据类型的变量
//   */

//   // char字符,取值ASCII码表中的所有内容，占1个字节
//   char ch;
//   printf("请输入一个字符：");
//   scanf("%c", &ch);
//   printf("%c\n", ch);

//   printf("%zu\n", sizeof(ch));

//   return 0;
// }