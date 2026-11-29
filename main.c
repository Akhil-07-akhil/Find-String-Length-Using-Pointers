#include <stdio.h>

int main(void)
{
    char text[200];
    char *pointer;
    int length = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    pointer = text;

    while (*pointer != '\0' && *pointer != '\n') {
        length++;
        pointer++;
    }

    printf("String length = %d\n", length);
    return 0;
}