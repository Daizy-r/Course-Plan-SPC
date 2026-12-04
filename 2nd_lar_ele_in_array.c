#include <stdio.h>
#include <limits.h>
int main()
{
    // input
    // array size=6
    // 10 5 20 8 20 15
    // secong largest =15;
    // largest:
    // second//

    int n,i;
    int arr[100];
    int largest=INT_MIN;
    int second=INT_MIN;
    printf("enter your array size:");
    scanf("%d",&n);
    
    
    if(n<1||n>100)
{
    printf("invalid array size \n");
    return 0;
}
printf("enter array elements :");
for(i=0;i<n;i++){
    scanf("%d",arr[i]);

}

for(i=0;i<n;i++){
    if(arr[i]> largest){
        second=largest;
        largest=arr[i];

    }else if(arr[i]<largest&&arr[i]>second) {
        second=arr[i];
    }
} if(second==INT_MIN){
    printf("second largest distinct element does not exist");
} else{
    printf("second largest element :%d\n",second);

}
return 0;
}// check
