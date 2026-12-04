#include <stdio.h>
int main()
{  int n;
scanf("%d",&n);
int a = n/10;

int b = n%10/5;

int c = n%10%5/2;

int d  = n%10%5%2/1;
printf("%d %d %d %d",a,b,c,d);

    
    
    return 0;
}

// you can also do like this 

#include <stdio.h>
int main()
{  int n;
scanf("%d",&n);
int a = n/10;
n = n%10;
int b = n/5;
n= n%5;

int c = n/2;
n = n%2;
int d  = d/1;
printf("%d %d %d %d",a,b,c,d);

    
    
    return 0;
}