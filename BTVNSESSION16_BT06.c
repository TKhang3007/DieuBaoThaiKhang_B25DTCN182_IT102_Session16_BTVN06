#include <stdio.h>
#include <ctype.h>
#include <string.h>

int countLetters(const char *str) {
    int count = 0;
    while (*str) {
        if (isalpha(*str)) {
            count++;
        }
        str++;
    }
    return count;
}

int main() {
    char input[1000];
    printf("Nhap chuoi: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';
    int letterCount = countLetters(input);
    printf("So ky tu la chu cai: %d\n", letterCount);

    return 0;
}