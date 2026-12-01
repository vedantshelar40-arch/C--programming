#include <stdio.h>
int main() {
    int a[5],i,j,temp;

    for(i=0; i<5; i++)
        scanf("%d",&a[i]);

    for(i=0; i<4; i++) {
        for(j=0; j<4-i; j++) {
            if(a[j]<a[j+1]) {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    for(i=1; i<5; i++) {
        if(a[i]!=a[0]) {
            printf("Second largest = %d",a[i]);
            return 0;
        }
    }

    printf("No distinct second largest element");
    return 0;
}