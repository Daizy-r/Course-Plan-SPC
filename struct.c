//structure intialization 
#include <stdio.h>
struct student{
    int rollno;
    char name[30];
    float marks;

};

int main()
{
    struct student s1= {101,"Rahul",90.5};
    printf("%d\n",s1.rollno);
    printf("%s\n",s1.name);
    printf("%.2f\n",s1.marks);
    return 0;
}