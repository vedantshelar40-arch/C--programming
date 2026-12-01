#include <stdio.h>
#include <string.h>

union data {
    int id;
    char name[50];
    float marks;
};

int main() {
    union data d;

    strcpy(d.name,"Sahil");

    printf("Name = %s",d.name);

    return 0;
}