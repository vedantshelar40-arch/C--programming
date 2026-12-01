#include <stdio.h>

struct address {
    char city[30];
    int pincode;
};

struct student {
    int roll;
    char name[30];
    struct address addr;
};

int main() {
    struct student s;

    scanf("%d",&s.roll);
    scanf("%29s",s.name);
    scanf("%29s",s.addr.city);
    scanf("%d",&s.addr.pincode);

    printf("%d\n",s.roll);
    printf("%s\n",s.name);
    printf("%s\n",s.addr.city);
    printf("%d",s.addr.pincode);

    return 0;
}