#include <stdio.h>

int main() {
    int a=10,b=20,*p,*q,temp;

    p=&a;
    q=&b;

    temp=*p;
    *p=*q;
    *q=temp;

    printf("a=%d b=%d",a,b);
    return 0;
}