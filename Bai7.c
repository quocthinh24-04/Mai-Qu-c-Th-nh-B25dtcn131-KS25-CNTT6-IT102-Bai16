#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello my gmail is test123@gmail.com"; 
    int letters = 0, digits = 0, special = 0;

    for (int i = 0; i < strlen(str); i++) {
        char c = str[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
            letters++;
        else if (c >= '0' && c <= '9')
            digits++;
        else
            special++;
    }

    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}

