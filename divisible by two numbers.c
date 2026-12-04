#include <stdio.h>
int main()
{int numb;
printf("enter value");
scanf("%d",&numb);
if(numb%3==0 && numb%5==0)
{
    printf("numb is divi by both 3 and 5");
}
else if(numb%3==0)
{
    printf("numb is divisible by 3\n");
}
else if(numb%5==0)
{
    printf("numb is divisible by 5");
}
else
{
    printf("invalid numb");
}
   
}

