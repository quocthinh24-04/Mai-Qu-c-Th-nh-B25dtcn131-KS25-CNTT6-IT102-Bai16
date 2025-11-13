#include <stdio.h>
#include <string.h>

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin); 
    s[strcspn(s, "\n")] = '\0';

    printf("Chuoi vua nhap: %s\n", s);
    printf("Do dai chuoi: %lu\n", strlen(s));

    return 0;
}

