#include <stdio.h>

struct student {
    char name[30];
    int marks;
};

int main() {
    struct student s[3];
    int i,max=0,index=0;

    for(i=0; i<3; i++) {
        scanf("%29s",s[i].name);
        scanf("%d",&s[i].marks);
    }

    for(i=0; i<3; i++) {
        if(s[i].marks>max) {
            max=s[i].marks;
            index=i;
        }
    }

    printf("Topper = %s\n",s[index].name);
    printf("Marks = %d",max);

    return 0;
}