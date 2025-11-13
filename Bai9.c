#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world"; 
    char ch;

    printf("Chuoi hien tai: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    int len = strlen(str);
    int j = 0; 
    for (int i = 0; i < len; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0'; 
    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}

