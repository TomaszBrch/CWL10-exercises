#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define MAX_RECORDS 50

typedef struct Rec{

    char *name;

    int year;

    char *field_of_study;

    char student_id[8];


}Rec;

void add_record(Rec *a, char *name, int year, char *field_of_study, const char *student_id, int *count){

    a[*count].name = name;
    a[*count].year = year;
    a[*count].field_of_study = field_of_study;
    strncpy(a[*count].student_id, student_id, sizeof(a[*count].student_id)-1);

    a[*count].student_id[sizeof(a[*count].name)-1] = '\0';

    (*count)++;
}

void print_records(Rec *a, int *count){



    printf("|    Count    |    Name    |    Year    |         Field of study        |  Student ID  |\n"); 
    printf("----------------------------------------------------------------------------------------\n");

    printf("|%13d|%12s|%12d|%31s|%14s |\n", *count, a[*count].name,a[*count].year, a[*count].field_of_study, a[*count].student_id);


}

int main(){

    int count=0;

    Rec records[MAX_RECORDS];

    add_record(records, "Adam Jones", 3, "Computer Science", "12345678", &count);

    print_records(records, 1);





    return 0;
}