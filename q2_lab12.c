#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int size;

    printf("Enter size of string: ");
    scanf("%d", &size);
    getchar(); 

    str = (char*) malloc(size * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line of text: ");
    fgets(str, size, stdin);

    printf("Reversed: ");
    for (int i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    free(str);
    return 0;
}
