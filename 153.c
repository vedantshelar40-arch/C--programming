#include <stdio.h>
#include <string.h>
int main() {
    char a[100],b[100];

    fgets(a,sizeof(a),stdin);
    a[strcspn(a,"\n")]='\0';

    strcpy(b,a);

    printf("%s",b);
    return 0;
}