#include <stdio.h>
int main()
{ int roll;
int tm;
float p;
int s1;
int s2;
char g;
scanf("%d %d %d %f %c",&roll,&s1,&s2,&p,&g);
tm = s1+s2;
printf("Roll NO:%d\n",roll);
printf("Total Marks:%d\n",tm);
printf("Percentage:%.2f\n",p);
printf("Grade:%c",g);
    return 0;
}