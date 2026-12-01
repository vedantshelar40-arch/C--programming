#include <stdio.h>

struct student {
    int roll;
    float marks;
};

void display(struct student s) {
    printf("Roll = %d\n",s.roll);
    printf("Marks = %.2f",s.marks);
}

int main() {
    struct student s;

    scanf("%d",&s.roll);
    scanf("%f",&s.marks);

    display(s);

    return 0;
}