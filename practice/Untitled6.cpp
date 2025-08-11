
#include <stdio.h>

char *fgets(char *str, int n, FILE *stream);

int main() {
    printf("Please input a string: \n");
    int count = 0, count_1 = 0, i, j;
    char str[6][1025];

    while (fgets(str[count], sizeof(str[0])/sizeof(char), stdin) != NULL) {
        if (str[count][0] == '\n') {
            break; // Exit the loop if an empty line is entered
        }

        while (str[count][count_1 + 1] != '\n') {
            count_1++;
        }

        for (i = count; i >= 0; i--) {
            for (j = 0; j <= count_1; j++) {
                printf("%c", str[i][j]);
            }
            printf("\n");
        }
        count_1 = 0; // Reset count_1 for the next iteration
        count++;
    }

    return 0;
}
