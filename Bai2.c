#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "Hello World";

    printf("Cac ky tu trong chuoi: ");
    for (int i = 0; i < strlen(s); i++) {
        printf("%c ", s[i]);
    }

    printf("\n");
    return 0;
}


