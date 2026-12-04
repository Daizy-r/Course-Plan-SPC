#include <stdio.h>
int main()
{
    float units;
    printf("enter number of units");
    scanf("%f",&units);
    if(units<100)
    {
        float amount=5*units;
        printf("%.3f",amount);
    }
    else if(units>100&&units<=200)
    {
        float amount=7*units;
        amount=amount+((amount*18)/100);
        printf("%.3f",amount);

    }
        else
        {
            float amount=9*units;
            amount = amount+((amount*18)/100);
            printf("%.3f",amount);
        }

        }
        // here you can do in one more way define everything in starting and then directly use the variables

