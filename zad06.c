#include <stdio.h>
#include <limits.h>

struct Rec{

    char *name;

    int age;

    float weight;

};

void find_oldest_struct(struct Rec *a, int n){

    int oldest = INT_MIN;
    int idx;

    for(int i = 0; i<n; i++){

        if(a[i].age>oldest){
            oldest = a[i].age;
            idx = i;
        }

    } 

    printf("%s, %d, %.2f\n", a[idx].name, a[idx].age, a[idx].weight);
}

    void print_records_struct(struct Rec *a, int n){


    for(int i = 0; i<n; i++){
        printf("%s, %d, %.2f\n", a[i].name, a[i].age, a[i].weight);

    } 
}

void count_averages_struct(struct Rec *a, int n){

    int avg_age=0;
    float avg_weight=0;

    for(int i = 0; i<n ; i++){

        avg_age += a[i].age;

        avg_weight += a[i].weight;

    }

    avg_age /= n;

    avg_weight /= n;

    printf("Average age is: %d\nAverage weight is: %.2f\n", avg_age, avg_weight);

}

void find_oldest_arr(int *ages, char **names, float *weights, int n){

    int oldest = INT_MIN;
    int idx;

    for(int i = 0; i<n; i++){

        if(ages[i]>oldest){

            oldest = ages[i];

            idx = i;
        }

    }

    printf("%s, %d, %.2f\n", names[idx], ages[idx], weights[idx]);


}

void print_records_arr(int *ages, char **names, float *weights, int n){

        for(int i = 0; i<n; i++){

            printf("%s, %d, %.2f\n", names[i], ages[i], weights[i]);
        }

}

void count_averages_arr(int *ages, char **names, float *weights, int n){

    int avg_age=0;
    float avg_weight=0;

    for(int i = 0; i<n; i++){

        avg_age += ages[i];
        avg_weight += weights[i];

    }

    avg_age /= n;

    avg_weight /= n;

    printf("Average age: %d\nAverage weight: %.2f", avg_age, avg_weight);


}



int main(){

    struct Rec a[4]={{"Adam Bourne", 20, 64.5},{"Cecilia Duke", 21, 55.5},{"Eric Fields", 19, 67.5},{"George Hughes", 22, 70.0}};

    char *names[]={"Adam Bourne","Cecilia Duke","Eric Fields","George Hughes"};

    int ages[]={20, 21,19,22};

    float weights[]={64.5,55.5,67.5,70.0};

    printf("Implementation for a single struct: \n");

    printf("\n");

    find_oldest_struct(a, 4);

    printf("\n");

    print_records_struct(a, 4);

    printf("\n");

    count_averages_struct(a, 4);

    printf("\n");

    printf("Implementation for 3 seperate arrays: \n");

    

    find_oldest_arr(ages, names, weights, 4);

    printf("\n");

    print_records_arr(ages, names, weights, 4);

    printf("\n");

    count_averages_arr(ages, names, weights, 4);

    printf("\n");
    
    return 0;

    //Skorzystanie ze struktury jest wygodniejsze ponieważ wszystkie dane są od razu w jednej tablicy struktur i implementacja funkcji wymaga jedynie podania struktury jako argumentu zamiast osobnych 3 tablic. 
}