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

typedef enum {

    SORT_NAME=1,
    SORT_YEAR=2,
    SORT_FIELD_OF_STUDY=3,
    SORT_ID=4


}Sort_field;


typedef struct Rec{

    char *name;

    int year;

    char *field_of_study;

    char student_id[8];


}Rec;
void add_record(Rec *a, char *name, int year, char *field_of_study, const char *student_id, int *count){

    if(*count >= MAX_RECORDS){
        printf("Error: database full\n");
        return;
    }

    a[*count].name = name;
    a[*count].year = year;
    a[*count].field_of_study = field_of_study;
    strncpy(a[*count].student_id, student_id, sizeof(a[*count].student_id)-1);

    a[*count].student_id[sizeof(a[*count].student_id)-1] = '\0';

    (*count)++;
}

void initialize_records(Rec *a, int *count){
    
    
    Rec sample_data[] = {
    {"Adam Jones", 3, "Computer Science", "1234567"},
    {"Emily Davis", 1, "Electrical Engineering", "1234568"},
    {"Michael Brown", 2, "Mechanical Engineering", "1234569"},
    {"Sophia Wilson", 4, "Mathematics", "1234570"},
    {"Liam Martinez", 2, "Physics", "1234571"},
    {"Olivia Taylor", 3, "Biology", "1234572"},
    {"Noah Anderson", 1, "Chemistry", "1234573"},
    {"Ava Thomas", 4, "Computer Science", "1234574"},
    {"Ethan Jackson", 2, "Civil Engineering", "1234575"},
    {"Isabella White", 3, "Psychology", "1234576"},
    {"Lucas Harris", 1, "Economics", "1234577"},
    {"Mia Martin", 4, "Data Science", "1234578"},
    {"Mason Thompson", 3, "Cybersecurity", "1234579"},
    {"Amelia Garcia", 2, "Architecture", "1234580"},
    {"Logan Moore", 1, "Computer Science", "1234581"},
    {"Harper Clark", 4, "Biochemistry", "1234582"},
    {"James Rodriguez", 2, "Software Engineering", "1234583"},
    {"Evelyn Lewis", 3, "Statistics", "1234584"},
    {"Benjamin Lee", 1, "Robotics", "1234585"},
    {"Abigail Walker", 4, "Neuroscience", "1234586"},
    {"Elijah Hall", 2, "Aerospace Engineering", "1234587"},
    {"Charlotte Allen", 3, "Environmental Science", "1234588"},
    {"William Young", 1, "Information Technology", "1234589"},
    {"Scarlett King", 4, "Computer Science", "1234590"},
    {"Alexander Wright", 2, "Electrical Engineering", "1234591"},
    {"Grace Scott", 3, "Applied Mathematics", "1234592"},
    {"Daniel Green", 1, "Mechanical Engineering", "1234593"},
    {"Chloe Adams", 4, "Biomedical Engineering", "1234594"},
    {"Matthew Baker", 2, "Physics", "1234595"},
    {"Zoe Gonzalez", 3, "Data Science", "1234596"},
    {"Henry Nelson", 1, "Cybersecurity", "1234597"},
    {"Lily Carter", 4, "Chemistry", "1234598"},
    {"Joseph Mitchell", 2, "Civil Engineering", "1234599"},
    {"Hannah Perez", 3, "Economics", "1234600"},
    {"Samuel Roberts", 1, "Software Engineering", "1234601"},
    {"Nora Turner", 4, "Biology", "1234602"},
    {"David Phillips", 2, "Computer Science", "1234603"},
    {"Victoria Campbell", 3, "Psychology", "1234604"},
    {"Sebastian Parker", 1, "Mathematics", "1234605"},
    {"Aria Evans", 4, "Architecture", "1234606"},
    {"Jack Edwards", 2, "Robotics", "1234607"},
    {"Riley Collins", 3, "Information Technology", "1234608"},
    {"Owen Stewart", 1, "Statistics", "1234609"},
    {"Leah Sanchez", 4, "Biochemistry", "1234610"},
    {"Gabriel Morris", 2, "Aerospace Engineering", "1234611"},
    {"Ellie Rogers", 3, "Environmental Science", "1234612"},
    {"Julian Reed", 1, "Neuroscience", "1234613"},
    {"Layla Cook", 4, "Electrical Engineering", "1234614"},
    {"Audrey Bell", 3, "Biomedical Engineering", "1234615"}};

    int num_records = sizeof(sample_data) / sizeof(sample_data[0]);

    for(int i = 0; i<num_records; i++){

        add_record(a, sample_data[i].name, sample_data[i].year, sample_data[i].field_of_study, sample_data[i].student_id, count);

    }


}

void print_records(Rec *a, int *count){


    printf("-------------------------------------------Database-------------------------------------------\n");
    printf("|    Index    |        Name      |    Year    |         Field of study        |  Student ID  |\n"); 
    printf("----------------------------------------------------------------------------------------------\n");
    for(int i = 0; i<*count; i++){
        printf("|%13d|%18s|%12d|%31s|%14s|\n", i, a[i].name,a[i].year, a[i].field_of_study, a[i].student_id);
    }

}

void search_by_field(Rec *a, Search_criteria s, int *count){

    Rec res[*count];

    
    printf("---------------------------------------Search Results-----------------------------------------\n");
    
    printf("|    Index    |        Name      |    Year    |         Field of study        |  Student ID  |\n"); 
    printf("----------------------------------------------------------------------------------------------\n");
    
    
    for(int i = 0; i<*count; i++){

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

int compare_records(Rec a, Rec b, Sort_field field, bool ascending){

    int result = 0;

    switch(field){

        case SORT_NAME:
            result = strcmp(a.name, b.name);
            break;
        case SORT_YEAR:
            if(a.year > b.year){
                result = 1;
            }
            else if(a.year < b.year){
                result = -1;
            }
            else{
                result = 0;
            }
            break;
        case SORT_FIELD_OF_STUDY:
            result = strcmp(a.field_of_study, b.field_of_study);
            break;
        case SORT_ID:
            result = strcmp(a.student_id, b.student_id);
            break;
        default:
            result = 0;

    }

    return ascending ? result : -result;


}



void sort_records(Rec *a, int *count, Sort_field field, bool ascending){

    for (int i = 1; i<*count; i++){

        Rec key = a[i];
        int j = i - 1;
        

        while(j >= 0 && compare_records(a[j], key, field, ascending)>0){

            a[j+1] = a[j];

            j = j - 1;

        }
        a[j + 1] = key;
    }



}

void delete_record(Rec *a, int *count, int index){

    Rec temp;

    for(int i = index; i<*count-1; i++){

        a[i] = a[i+1];

    }

    (*count)--;


}

int main(){

    int count=0;

    Rec records[MAX_RECORDS];
    
    initialize_records(records, &count);
    //Demonstration of print_records function
    printf("                            Printing data base after adding records: \n");

    print_records(records,&count);

    printf("\n");

    //Demonstration of add_record function

    printf("Adding a record (Isaac Morgan, 2 year, Mechanical Engineering, 12345616 ): \n");

    add_record(records, "Isaac Morgan", 2, "Mechanical Engineering", "12345616", &count);

    print_records(records,&count);

    printf("\n");

    //Demonstrating full database error handling

    printf("      Adding another record to demonstrate handling of full database: \n");

    add_record(records, "Isaac Morgan", 4, "Micro electronics", "12345617", &count);

    printf("\n");

    printf("                Printing data base again to show no data was damaged: \n");

    print_records(records,&count);

    //Demonstrating search functionality

    printf("                         Searching for all Computer Science students: \n");

    Search_criteria criteria = {"", -1, "Computer Science", ""};

    
    search_by_field(records, criteria, &count);
    
    printf("\n");

    printf("                                 Searching for all 4th year students: \n");

    criteria.year = 4;
    criteria.field_of_study = "";
    
    search_by_field(records, criteria, &count);

    printf("\n");
    
    printf("          Searching for all 2nd year Electrical Engineering students: \n");

    criteria.year = 2;
    criteria.field_of_study = "Electrical Engineering";

    
    search_by_field(records, criteria, &count);

    //Demonstrating sorting functionality
    printf("                         Sorting database by year in ascending order: \n");
    sort_records(records, &count, SORT_YEAR, true);
    print_records(records, &count);

    printf("                         Sorting database by name in descending order: \n");
    sort_records(records, &count, SORT_NAME, false);
    print_records(records, &count);

    //Demonstrating deleting functionality

    printf("                                        Deleting record with index 42: \n");

    delete_record(records, &count, 42);
    print_records(records, &count);






    




    return 0;
}