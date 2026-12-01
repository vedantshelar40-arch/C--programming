#include <stdio.h>

struct employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct employee e;

    scanf("%d",&e.id);
    scanf("%49s",e.name);
    scanf("%f",&e.salary);

    printf("ID = %d\n",e.id);
    printf("Name = %s\n",e.name);
    printf("Salary = %.2f",e.salary);

    return 0;
}