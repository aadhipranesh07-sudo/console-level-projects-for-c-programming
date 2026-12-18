#include <stdio.h>
struct Student{
    int id;
    char name[30];
    float mark;
};
int main(){
    struct Student s1={
        101,"prathip",99.5
    };
    struct Student*ptr;
    ptr=&s1;
    printf("STUDENT DETAIL\n");
    printf("ID.%d\n",ptr->id);
    printf("Name:%s\n",ptr->name);
    printf("Mark.%2f\n",ptr->mark);
    ptr->mark=95.0;
    printf("\nUpdated Mark.%2f\n",s1.mark);
    return 0;
    }
