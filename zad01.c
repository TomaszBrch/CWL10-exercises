
struct Student{

    int age;
    char *name;
    float gpa;
    char *field_of_study;
    char *alias;

};

#include <stdio.h>
#include <string.h>

int main(){

    char alias[30];

    struct Student s1;

    s1.age = 19;
    s1.name = "John Smith";
    s1.gpa = 4.0;
    s1.alias = "Computer Science";

    printf("Age: %d\n", s1.age);
    printf("Name: %s\n", s1.name);
    printf("GPA: %.2f\n", s1.gpa);
    printf("Field of study: %s\n", s1.alias);

    struct Student *ptr = &s1;

    printf("Age: %d\n", ptr->age);
    printf("Name: %s\n", ptr->name);
    printf("GPA: %.2f\n", ptr->gpa);
    printf("Field of study: %s\n", ptr->alias);

    struct Student s2 = s1;

    s2.name = "Jim";

    s2.alias = "Engineering";

    printf("s1: \n");

    printf("Age: %d\n", s1.age);
    printf("Name: %s\n", s1.name);
    printf("GPA: %.2f\n", s1.gpa);
    printf("Field of study: %s\n", s1.alias);
    


    printf("s2: \n");
    
    printf("Age: %d\n", s2.age);
    printf("Name: %s\n", s2.name);
    printf("GPA: %.2f\n", s2.gpa);
    printf("Field of study: %s\n", s2.alias);


    return 0;
}