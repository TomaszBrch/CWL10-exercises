#include <stdio.h>
#include <limits.h>

struct student{

    char *name;
    int age;
    float gpa;

};

void print_records(const struct student *a, int n){


    printf("      Name      |      Age       |       GPA        \n");
    printf("----------------------------------------------------\n");

    for(int i = 0; i<n ; i++){

        printf(" %14s | %14d | %14.2f \n", a[i].name, a[i].age, a[i].gpa);
    }

}

int find_by_name(const struct student *a, int n, const char *name){

    for(int i = 0; i<n ; i++){

        if(a[i].name == name){
            return i;
        }

    }

}

void sort_by_age(struct student *a, int n){


    for(int i = 0; i<n-1; i++){

        int min_index = i;

        for(int j=i + 1; j<n; j++){

            if(a[min_index].age>a[j].age){

                min_index = j;

            }

        }

        int temp = a[i].age;

        a[i].age = a[min_index].age;

        a[min_index].age = temp;




    }

}



int main(){


    struct student dane[5]={{"Maya Lin", 20, 3.85},
                            {"Liam O'Connor", 19, 3.42},
                            {"Sofia Patel", 21, 3.92},
                            {"Marcus Vance", 22, 3.18},
                            {"Elena Rostova", 18, 3.76}};
    
        print_records(dane, 5);

        printf("Index of name Sofia Patel is %d\n", find_by_name(dane, 5, "Sofia Patel"));

        sort_by_age(dane, 5);

        print_records(dane,5);




    
    return 0;
}