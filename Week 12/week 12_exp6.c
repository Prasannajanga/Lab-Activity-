#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    str[strcspn(str, "\n")] = '\0';

    size_t left = 0;
    size_t right = strlen(str);
    while (left < right) {
        right--;
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
    }

    printf("Reversed string: %s\n", str);
    return 0;
}
