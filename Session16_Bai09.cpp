#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    char ch;
    int k = 0; 

    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap 1 ky tu can xoa: ");
    scanf("%c", &ch);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {  
            str[k] = str[i];  
            k++;
        }
    }
    str[k] = '\0'; 

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}



