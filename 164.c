#include <stdio.h>
int main() {
    int a[5],*p,i,sum=0;

    for(i=0; i<5; i++)
        scanf("%d",&a[i]);

    p=a;

    for(i=0; i<5; i++) {
        sum=sum+*(p+i);
    }

    printf("Sum = %d",sum);
    return 0;
}