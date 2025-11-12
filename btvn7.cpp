#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[] = "Hello 2025!!!";
    int letters = 0, digits = 0, special = 0;
    printf("Chuoi da khai bao la: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            letters++;
        } else if (isdigit(str[i])) {
            digits++;
        } else if (!isspace(str[i])) {
            special++;
        }
    }
    printf("So ky tu la chu cai: %d.\n", letters);
    printf("So ky tu la chu so: %d.\n", digits);
    printf("So ky tu dac biet: %d.", special);
    return 0;
}

