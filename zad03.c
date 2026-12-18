    struct Adres{
        char *miasto;
        char *kod;
    };

struct Osoba{

    char *imie;

    struct Adres adres;
};

#include <stdio.h>

int main(){

    struct Osoba osoba1={"Alfred", {"Warszawa", "32012"}};

    printf("Name: %s\nCity: %s\nCode: %s\n", osoba1.imie, osoba1.adres.miasto, osoba1.adres.kod);

    struct Osoba osoba2;

    osoba2.imie = "Bob";

    osoba2.adres.miasto = "Krakow";

    osoba2.adres.kod = "34021";

    printf("Name: %s\nCity: %s\nCode: %s\n", osoba2.imie, osoba2.adres.miasto, osoba2.adres.kod);





    return 0;
}