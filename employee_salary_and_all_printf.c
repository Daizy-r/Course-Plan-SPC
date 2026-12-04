#include <stdio.h>
int main()
{ int ed;
int bs;
int b;
int wh;
char g;
scanf("%d %d %d %d %c",&ed,&bs,&b,&wh,&g);
int ts = bs+b;
printf("Employee ID: %d \n Total Salary: %d\n Working Hours: %d\n Gender %c",ed,ts,wh,g);

    return 0;
}