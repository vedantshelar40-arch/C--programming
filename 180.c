#include <stdio.h>

struct student1 {
    int roll;
    float marks;
};

union student2 {
    int roll;
    float marks;
};

int main() {
    struct student1 s;
    union student2 u;

    s.roll=101;
    s.marks=90.5;

    printf("Structure:\n");
    printf("%d\n",s.roll);
    printf("%.2f\n",s.marks);

    u.roll=101;
    printf("\nUnion:\n");
    printf("%d",u.roll);

    return 0;
}