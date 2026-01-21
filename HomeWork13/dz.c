#include <stdio.h>
#include <string.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "Russian");
    char s[256];
    char first[256] = "", last[256] = "", middle[256] = "";
    char result[512] = "";
    int i, j, len;

    printf("¬ведите строку: ");
    fgets(s, sizeof(s), stdin);

    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    i = 0;
    while (s[i] == ' ') i++;

    j = 0;
    while (s[i] != ' ' && s[i] != '\0') {
        first[j] = s[i];
        i++;
        j++;
    }
    first[j] = '\0';

    if (s[i] == '\0') {
        printf("%s\n", s);
        return 0;
    }

    len = strlen(s);
    i = len - 1;
    while (i >= 0 && s[i] == ' ') i--;

    int end_last = i;
    while (i >= 0 && s[i] != ' ') i--;
    i++;

    j = 0;
    while (i <= end_last) {
        last[j] = s[i];
        j++;
        i++;
    }
    last[j] = '\0';

    int start_mid = strlen(first);
    while (s[start_mid] == ' ') start_mid++;

    int end_mid = len - strlen(last) - 1;
    while (end_mid >= 0 && s[end_mid] == ' ') end_mid--;

    j = 0;
    for (i = start_mid; i <= end_mid; i++) {
        middle[j] = s[i];
        j++;
    }
    middle[j] = '\0';

    strcpy(result, last);
    strcat(result, " ");
    strcat(result, middle);
    strcat(result, " ");
    strcat(result, first);

    printf("–езультат: %s\n", result);
    return 0;
}