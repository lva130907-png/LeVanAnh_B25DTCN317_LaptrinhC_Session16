#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Le Van Anh"; 
    char one;
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);
    printf("Nhap 1 ky tu bat ky: ");
    scanf("%c", &one);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == one) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", one, count);

    return 0;
}

