#include<stdio.h>
#include <string.h>

int main() {
    char str[100];
    
    printf("Nhap mot chuoi : ");
    scanf("%s", str);

    printf("Chuoi vua nhap: %s\n", str);
    printf("Do dai cua chuoi: %d\n", (int)strlen(str));

    return 0;
}



