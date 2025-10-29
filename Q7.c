#include <stdio.h>

int main() {

    for (int i = 1; i <= 5; i++) {

        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
            if (j < (2 * i - 1)) printf(" ");
        }
        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }

        printf(" | ");

        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("%d", j);
            if (j < (2 * i - 1)) printf(" ");
        }
        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }

        printf(" | ");

        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("%c", 'A' + j - 1);
            if (j < (2 * i - 1)) printf(" ");
        }
        for (int j = 0; j < (2 * (5 - i)); j++) { printf(" "); }

        printf("\n");
    }

    return 0;
}
