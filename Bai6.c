#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "hahahahh8782hshk";
    int count = 0;

    for (int i = 0; i < strlen(s); i++) {
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))
            count++;
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}

