#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "hello world";
    int count = 0;
    if (strlen(s) > 0)
        count = 1;
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == ' ' && s[i + 1] != ' ' && s[i + 1] != '\0')
            count++;
    }

    printf("So tu trong chuoi: %d\n", count);
    return 0;
}

