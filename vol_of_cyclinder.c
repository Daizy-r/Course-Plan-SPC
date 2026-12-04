#include <stdio.h>
#include <math.h>
#define pi 3.14


int main()
{ float r;
float h;
scanf("%f %f",&r,&h);
float vol;
vol = pi* pow(r,2)*h;
printf("%.2f",vol);
    return 0;
}