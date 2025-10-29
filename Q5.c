#include <stdio.h>
int main() {
    int temperatures[4][4] = {
        {12, 15, 10, 9},
        {11, 8,  12, 13},
        {14, 13, 9,  7},
        {16, 11, 10, 8}
    };

    printf("Cold Spots Found\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            int current = temperatures[i][j];
            int ColdSpot = 1;

            if (i > 0 && temperatures[i - 1][j] <= current) {
                ColdSpot = 0;
            }
            if (i < 3 && temperatures[i + 1][j] <= current) {
                ColdSpot = 0;
            }
            if (j > 0 && temperatures[i][j - 1] <= current) {
                ColdSpot = 0;
            }
            if (j < 3 && temperatures[i][j + 1] <= current) {
                ColdSpot = 0;
            }

            if (ColdSpot) {
                printf("- At position (%d, %d) with temperature %dC\n", i + 1, j + 1, current);
            }
        }
    }

    return 0;
}
