#include <stdio.h>

union student
{
    int rollno;
    float mark;
    char grade;
};
int main()
{
    union student s1;
    s1.rollno=100;
    printf("roll no=%d\n",s1.rollno);
    s1.mark=90.8;
        printf("marks=%f\n",s1.mark);
s1.grade='b';
    printf("grade=%c\n",s1.grade);
    return 0;

}


