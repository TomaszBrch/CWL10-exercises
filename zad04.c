#include <stdio.h>

struct student{

    char *name;
    int age;
    float gpa;

};

void by_value(struct student s){

    s.name = "Gilbert";
}

void by_pointer(struct student *s){

    s->name = "Gilbert";

}


int main(){

    struct student s1 = {"Hilbert", 20, 5.0};

    by_value(s1);

    printf("After value: %s\n", s1.name);

    by_pointer(&s1);

    printf("After pointer: %s\n", s1.name);



    return 0;
}