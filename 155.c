#include <stdio.h>
#include <string.h>
int main() {
    char a[100],b[50];

    scanf("%99s",a);
    scanf("%49s",b);

    strcat(a,b);

    printf("%s",a);
    return 0;
}