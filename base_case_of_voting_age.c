#include <stdio.h>
int main()
{int age;
printf("enter your age");
scanf("%d",&age);
if(age>18)
{printf("eligible");
}
else if(age<0)
{printf("invalid");
}
else
{printf("not eligible");
}
}
// there should be gap between else and if when using else if
// sequence should be correct becauze agar -ve le liya but -ve se phele hi less than 18 condn hai it will get into it
// base condn on top