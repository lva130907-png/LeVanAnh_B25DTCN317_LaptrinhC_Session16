#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world"; 
    int count = 0; 
    int i;

    for (i = 0; i < strlen(str); i++) {
        if (str[i] != ' ') {
            if (i == 0 || str[i - 1] == ' ')
                count++;
        }
    }

    printf("So tu trong chuoi: %d\n", count);

    return 0;
}


