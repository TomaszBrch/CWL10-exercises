#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define MAX_RECORDS 50

typedef struct Search_criteria{

    char *name;

    int year;

    char *field_of_study;

    char student_id[8];


}Search_criteria;



typedef struct Rec{

    char *name;

    int year;

    char *field_of_study;

    char student_id[8];


}Rec;

void add_record(Rec *a, char *name, int year, char *field_of_study, const char *student_id, int *count){

    if(*count >= MAX_RECORDS){
        printf("Error: database full");
        return;
    }

    a[*count].name = name;
    a[*count].year = year;
    a[*count].field_of_study = field_of_study;
    strncpy(a[*count].student_id, student_id, sizeof(a[*count].student_id)-1);

    a[*count].student_id[sizeof(a[*count].student_id)-1] = '\0';

    (*count)++;
}

void print_records(Rec *a, int *count){



    printf("|    Count    |        Name      |    Year    |         Field of study        |  Student ID  |\n"); 
    printf("----------------------------------------------------------------------------------------------\n");
    for(int i = 1; i<*count; i++){
        printf("|%13d|%18s|%12d|%31s|%14s|\n", i, a[i].name,a[i].year, a[i].field_of_study, a[i].student_id);
    }

}

void search_by_field(Rec *a, Search_criteria s, int *count){

    Rec res[*count];

    for(int i = 1; i<*count+1; i++){

        if(strcmp(a[i].field_of_study, s.field_of_study)!=0 && strcmp(s.field_of_study, "")!=0 ){
            continue;
        }
        if(strcmp(a[i].name, s.name)!=0 && strcmp(s.name, "")!=0){
            continue;
        }
        if(strcmp(a[i].student_id, s.student_id)!=0 && strcmp(s.student_id, "")!=0){
            continue;
        }
        if(a[i].year!=s.year && s.year != -1){
            continue;
        }
        
        printf("|%13d|%18s|%12d|%31s|%14s|\n", i, a[i].name,a[i].year, a[i].field_of_study, a[i].student_id);



    }


}


int main(){

    int count=0;

    Rec records[MAX_RECORDS];
    Search_criteria criteria={"", -1, "", ""};
    add_record(records, "Adam Jones", 3, "Computer Science", "1234567", &count);
    add_record(records, "Emily Davis", 1, "Electrical Engineering", "1234568", &count);
    add_record(records, "Michael Brown", 2, "Mechanical Engineering", "1234569", &count);
    add_record(records, "Sophia Wilson", 4, "Mathematics", "1234570", &count);
    add_record(records, "Liam Martinez", 2, "Physics", "1234571", &count);
    add_record(records, "Olivia Taylor", 3, "Biology", "1234572", &count);
    add_record(records, "Noah Anderson", 1, "Chemistry", "1234573", &count);
    add_record(records, "Ava Thomas", 4, "Computer Science", "1234574", &count);
    add_record(records, "Ethan Jackson", 2, "Civil Engineering", "1234575", &count);
    add_record(records, "Isabella White", 3, "Psychology", "1234576", &count);
    add_record(records, "Lucas Harris", 1, "Economics", "1234577", &count);
    add_record(records, "Mia Martin", 4, "Data Science", "1234578", &count);
    add_record(records, "Mason Thompson", 3, "Cybersecurity", "1234579", &count);
    add_record(records, "Amelia Garcia", 2, "Architecture", "1234580", &count);
    add_record(records, "Logan Moore", 1, "Computer Science", "1234581", &count);
    add_record(records, "Harper Clark", 4, "Biochemistry", "1234582", &count);
    add_record(records, "James Rodriguez", 2, "Software Engineering", "1234583", &count);
    add_record(records, "Evelyn Lewis", 3, "Statistics", "1234584", &count);
    add_record(records, "Benjamin Lee", 1, "Robotics", "1234585", &count);
    add_record(records, "Abigail Walker", 4, "Neuroscience", "1234586", &count);
    add_record(records, "Elijah Hall", 2, "Aerospace Engineering", "1234587", &count);
    add_record(records, "Charlotte Allen", 3, "Environmental Science", "1234588", &count);
    add_record(records, "William Young", 1, "Information Technology", "1234589", &count);
    add_record(records, "Scarlett King", 4, "Computer Science", "1234590", &count);
    add_record(records, "Alexander Wright", 2, "Electrical Engineering", "1234591", &count);
    add_record(records, "Grace Scott", 3, "Applied Mathematics", "1234592", &count);
    add_record(records, "Daniel Green", 1, "Mechanical Engineering", "1234593", &count);
    add_record(records, "Chloe Adams", 4, "Biomedical Engineering", "1234594", &count);
    add_record(records, "Matthew Baker", 2, "Physics", "1234595", &count);
    add_record(records, "Zoe Gonzalez", 3, "Data Science", "1234596", &count);
    add_record(records, "Henry Nelson", 1, "Cybersecurity", "1234597", &count);
    add_record(records, "Lily Carter", 4, "Chemistry", "1234598", &count);
    add_record(records, "Joseph Mitchell", 2, "Civil Engineering", "1234599", &count);
    add_record(records, "Hannah Perez", 3, "Economics", "1234600", &count);
    add_record(records, "Samuel Roberts", 1, "Software Engineering", "1234601", &count);
    add_record(records, "Nora Turner", 4, "Biology", "1234602", &count);
    add_record(records, "David Phillips", 2, "Computer Science", "1234603", &count);
    add_record(records, "Victoria Campbell", 3, "Psychology", "1234604", &count);
    add_record(records, "Sebastian Parker", 1, "Mathematics", "1234605", &count);
    add_record(records, "Aria Evans", 4, "Architecture", "1234606", &count);
    add_record(records, "Jack Edwards", 2, "Robotics", "1234607", &count);
    add_record(records, "Riley Collins", 3, "Information Technology", "1234608", &count);
    add_record(records, "Owen Stewart", 1, "Statistics", "1234609", &count);
    add_record(records, "Leah Sanchez", 4, "Biochemistry", "1234610", &count);
    add_record(records, "Gabriel Morris", 2, "Aerospace Engineering", "1234611", &count);
    add_record(records, "Ellie Rogers", 3, "Environmental Science", "1234612", &count);
    add_record(records, "Julian Reed", 1, "Neuroscience", "1234613", &count);
    add_record(records, "Layla Cook", 4, "Electrical Engineering", "1234614", &count);
    add_record(records, "Isaac Morgan", 2, "Mechanical Engineering", "1234615", &count);
    add_record(records, "Audrey Bell", 3, "Biomedical Engineering", "1234616", &count);

    search_by_field(records, criteria, &count);







    return 0;
}