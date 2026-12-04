#include <stdio.h>
int main()
{ int area;
scanf("%d",&area);
int bucket;
bucket = area/150;
int unpainted;
unpainted = area - (bucket*150);
printf("%d %d",bucket,unpainted);



    return 0;
}