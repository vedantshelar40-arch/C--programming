#include <stdio.h>

struct student {
    int roll;
    char name[30];
};

int main() {
    struct student s1,s2;

    scanf("%d %29s",&s1.roll,s1.name);
    scanf("%d %29s",&s2.roll,s2.name);

    printf("\nStudent 1: %d %s",s1.roll,s1.name);
    printf("\nStudent 2: %d %s",s2.roll,s2.name);

    return 0;
}