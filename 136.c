#include <stdio.h>
int main() {
    int a[5]={10,20,30,40,50};
    int i,index,n=5;

    scanf("%d",&index);

    if(index<0 || index>=n) {
        printf("Invalid index");
        return 0;
    }

    for(i=index; i<n-1; i++) {
        a[i]=a[i+1];
    }

    n--;

    for(i=0; i<n; i++)
        printf("%d ",a[i]);

    return 0;
}