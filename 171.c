#include <stdio.h>

struct student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct student s;

    scanf("%d",&s.roll);
    scanf("%49s",s.name);
    scanf("%f",&s.marks);

    printf("Roll = %d\n",s.roll);
    printf("Name = %s\n",s.name);
    printf("Marks = %.2f",s.marks);

    return 0;
}