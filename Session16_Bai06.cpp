#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Le Van Anh!";
    int i = 0, count = 0;

    while (str[i] != '\0') {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
        i++;
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}



