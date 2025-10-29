#include <stdio.h>
int main()
{
    int ogimage[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}};
    int iimage[4][4];
    int wcount = 0;

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if (ogimage[i][j] == 1){
                iimage[i][j] = 0;
            }
            else{
                iimage[i][j] = 1;
            }
            if (ogimage[i][j] == 1){
                wcount++;
            }
        }
    }

    printf("Original Image\t\tInverted Image\n");
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("%d ", ogimage[i][j]);
        }
        printf("\t\t");
        for (int j = 0; j < 4; j++)
        {
            printf("%d ", iimage[i][j]);
        }
        printf("\n");
    }

    printf("\nNumber of white pixels in the original image: %d\n", wcount);

    return 0;
}