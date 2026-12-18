#include <stdio.h>

union Value{
    int i;

    double d;

    char* s;

};

enum Color{

    RED,
    GREEN,
    BLUE

};

const char* colors[] = {

    "RED",
    "GREEN",
    "BLUE"

};

int main(){

    union Value values;

    values.i = 10;
    values.s = "Hello";
    values.d = 3.1423523;
    
    
    printf("Union sizeof: %ld\n", sizeof(union Value));

    printf("&values.i = %p\n&values.s = %p\n&values.d = %p\n", &values.i,&values.s,&values.d);

    enum Color c=GREEN;

    printf("Name: %s, Value: %d\n", colors[c], c);





    return 0;
}