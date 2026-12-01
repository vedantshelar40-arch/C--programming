#include <stdio.h>
int main() {
    int a[10]={10,20,30,40,50};
    int i,index,value,n=5;

    scanf("%d",&index);
    scanf("%d",&value);

    if(index<0 || index>n) {
        printf("Invalid index");
        return 0;
    }

    for(i=n; i>index; i--) {
        a[i]=a[i-1];
    }

    a[index]=value;
    n++;

    for(i=0; i<n; i++)
        printf("%d ",a[i]);

    return 0;
}