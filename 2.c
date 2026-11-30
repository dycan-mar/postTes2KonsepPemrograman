#include <stdio.h>

void rata_rata(int data[4][3]);

int main()
{
    int data[4][3] = {
        {85, 75, 75},
        {90, 60, 80},
        {95, 80, 85},
        {60, 75, 90}};
    // printf("\n%.2f\n", (75+ 60 + 80 + 75) / 4.0);
    rata_rata(data);
    return 0;
}

void rata_rata(int data[4][3])
{
    for (int i = 0; i < 4; i++)
    {
        int total = 0;
        for (int j = 0; j < 3; j++)
        {
            total += data[i][j];
        }
        printf("\nrata rata mahasiswa no-%d adalah %.2f", i + 1, total / 3.0);
    }
    //
    printf("\n\nrata rata matakuliah :");
    for (int i = 0; i < 3; i++)
    {
        int total = 0;
        for (int j = 0; j < 4; j++)
        {
            total += data[j][i];
        }
        printf("\nrata rata matakuliah no-%d adalah %.2f", i + 1, total / 4.0);
    }
}