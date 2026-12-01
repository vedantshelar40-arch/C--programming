#include <stdio.h>

struct student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct student s[3];
    int i;

    for(i=0; i<3; i++) {
        scanf("%d",&s[i].roll);
        scanf("%29s",s[i].name);
        scanf("%f",&s[i].marks);
    }

    for(i=0; i<3; i++) {
        printf("\n%d %s %.2f",
        s[i].roll,s[i].name,s[i].marks);
    }

    return 0;
}