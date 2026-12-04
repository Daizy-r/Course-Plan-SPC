// SIZE OF ARRAY and length of array an array of capacity 100 yhen size is 100 we stored 5 values  so length of array is 5
#include <stdio.h>
int main()
{ 
    int n;
    
    
    scanf("%d",&n);
    int arr[n];
    int i;

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int temp = arr[0];
    for(i=1;i<n;i++)
    {
        arr[i-1]= arr[i];

    }
    arr[i-1]=temp;
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }





    return 0;
}