#include <stdio.h>

int main() {
    char str[200];
    int count = 0, i = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);  

    while (str[i] != '\0') {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
            count++;
        }
        i++;
    }

    printf("Number of whitespace characters: %d\n", count);

    return 0;
}
