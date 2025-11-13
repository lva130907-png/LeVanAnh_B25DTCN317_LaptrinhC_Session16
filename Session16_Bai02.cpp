#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "LeVanAnh"; 

    printf("Chuoi vua khai bao: %s\n", str);
    printf("Cac ky tu trong chuoi: ");

    for (int i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]); 
    }

    return 0;
}


