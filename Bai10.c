#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "bcdac"; 
    char chars[100];          
    int counts[100];        
    int n = 0;          
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        int found = 0;
        for (int j = 0; j < n; j++) {
            if (str[i] == chars[j]) {
                counts[j]++;
                found = 1;
                break;
            }
        }
        if (!found) {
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

