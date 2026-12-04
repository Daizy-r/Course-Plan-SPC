#include <stdio.h>
struct student{
    int rollno;
    float marks; // structure outside main and variable by them inside main

};




int main()
{
struct student s1;
//s1.rollno = 180291002;
//s1.marks = 56.74;
//printf("roll no is: %d\n",s1.rollno);
//printf("marks is %f",s1.marks);

printf("enter roll no \n");
scanf("%d",&s1.rollno);
printf("enter marks\n");
scanf("%f",&s1.marks);

printf("roll no is: %d\n",s1.rollno);
printf("marks is %f",s1.marks);


} // in this memeory allocation is on the base of all structure members
// one question in notebook employee one 