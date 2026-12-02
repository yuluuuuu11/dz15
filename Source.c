#include <stdio.h>
#include <string.h>
#include <windows.h>

#define MAX_LEN 256

int main(void) {
    char s[MAX_LEN];
    char res[MAX_LEN];
    int i;
    int j = 0;
    int is_first_letter = 1;

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    printf("¬ведите строку: ");
    fgets(s, MAX_LEN, stdin);

    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') {
            res[j] = s[i];
            j++;
            is_first_letter = 1;
        }
        else if (is_first_letter == 1) {
            is_first_letter = 0;
        }
        else {
            res[j] = s[i];
            j++;
        }
    }

    res[j] = '\0';

    printf("–езультат: %s\n", res);

    return 0;
}