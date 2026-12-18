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

    printf("%s %d %f", a[idx].name, a[idx].age, a[idx].weight);


}


int main(){

    struct Rec a[4]={{"Adam Bourne", 20, 64.5},{"Cecilia Duke", 21, 55.5},{"Eric Fields", 19, 67.5},{"George Hughes", 22, 70.0}};

    char *names[]={"Adam Bourne","Cecilia Duke","Eric Fields","George Hughes"};

    int ages[]={20, 21,19,22};

    float weights[]={64.5,55.5,67.5,70.0};

    find_oldest_struct(a, 4);


    
    return 0;
}