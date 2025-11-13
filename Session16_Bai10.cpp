#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "bcdac"; 
    char chars[100]; 
    int counts[100]; 
    int i,j,len, n = 0;

    len = strlen(str);

    for (i = 0; i < len; i++) {
        for (j = 0; j < n; j++) {
            if (str[i] == chars[j]) {
                counts[j]++; 
                break;
            }
        }
        
        if ( j == n) {
            chars[n] = str[i]; 
            counts[n] = 1;    
            n++;         
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%c: %d\n", chars[i], counts[i]);
    }

    return 0;
}


