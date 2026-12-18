#include <stdio.h>

union Value{
    int i;

    double d;

    char s[8];

};

enum Color{

    RED,
    GREEN,
    BLUE

};

int main(){

    printf("%d", sizeof(union Value));

    return 0;
}