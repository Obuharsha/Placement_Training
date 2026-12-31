#include <stdio.h>

int main() {
    char s[100], t[100];
    int i = 0, j = 0;

    scanf("%s", s);
    scanf("%s", t);

    while (s[i] != '\0' && t[j] != '\0') {
        if (s[i] == t[j]) {
            i++;
        }
        j++;
    }

    if (s[i] == '\0') {
        printf("true");
    }
    else {
        printf("false");
    }

    return 0;
}