#include <math.h>
#include <stdio.h>

int main()
{
    // Variables 
    int arr[3][3];
    int sol = 0;

    // Input Matrix
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Finding determinant of a 3x3 matrix
    for (int i = 0; i < 3; i++)
    {
        int k = arr[0][i];

        int a = arr[1][(i + 1) % 3] * (arr[2][(i + 2) % 3]);

        int b = arr[2][(i + 1) % 3] * (arr[1][(i + 2) % 3]);

        int sign = pow(-1, i);
        sol += sign * k * (i % 2 != 0 ? (a - b) : (b - a));
    }

    // Output
    printf("%d", sol);

    return 0;
}
