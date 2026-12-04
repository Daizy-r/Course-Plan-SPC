#include <stdio.h>
int main()
{ float w;
float h;
scanf("%f %f",&w,&h);
float bmi;
bmi = w/(h*h);
printf("%.2f",bmi);
    return 0;
}



// using <math.h>

#include <stdio.h>
#include <math.h>
int main()
{ float w;
float h;
scanf("%f %f",&w,&h);
float bmi;
bmi = w/pow(h,2);
printf("%.2f",bmi);
    return 0;
}