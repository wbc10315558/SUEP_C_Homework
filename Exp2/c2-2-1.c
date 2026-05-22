/*  c2-2-1.c  */ 
#include <stdio.h> 
int main() 
{int j; 
char ch; 
printf("Input ch:"); 
/**************found************/ 
ch=getchar();  //用 getchar()函数从键盘输入变量ch的值 
ch=ch+32;       //大小写ASCII 码值相差32   
/**************found************/ 
putchar(ch);    //用 putchar()函数输出变量 ch 的值 
/**************found************/ 
printf("\nch=%d",ch);//用 printf()函数输出变量 ch的 ASCII 值 
return 0; 
}
