#include <stdio.h>
int main() {
    int a=100;
    int *p=&a;
    int **q=&p;

    printf("%d\n",a);
    printf("%d\n",*p);
    printf("%d\n",**q);

    return 0;
}