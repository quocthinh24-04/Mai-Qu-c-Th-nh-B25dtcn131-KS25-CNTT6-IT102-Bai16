#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "Hello World";
    char c;
    int count = 0;
    printf("Chuoi: %s\n", s);
    printf("Nhap ky tu can dem: ");
    scanf("%c", &c);

    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == c)
            count++;
    }

    printf("Ky tu '%c' xuat hien %d lan.\n", c, count);

    return 0;
}

