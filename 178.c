#include <stdio.h>

union student {
    int roll;
    float marks;
    char grade;
};

int main() {
    union student s;

    s.roll=101;
    printf("Roll = %d\n",s.roll);

    s.marks=89.5;
    printf("Marks = %.2f\n",s.marks);

    s.grade='A';
    printf("Grade = %c",s.grade);

    return 0;
}