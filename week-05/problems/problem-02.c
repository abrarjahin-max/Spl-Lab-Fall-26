#include <stdio.h>
#include <math.h>

int main() {
    int arr[3][3];
    int sol = 0;

    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    for(int i = 0; i < 3; i++)
    {
        int k = arr[0][i];
        int a = arr[1][(i+1) % 3] * (arr[2][(i+2) % 3]);
        int b = arr[2][(i+1) % 3] * (arr[1][(i+2) % 3]);

        int sign = pow(-1, i);
        sol += sign * k * (i % 2 != 0 ? (a - b) : (b - a));
    }

    printf("%d", sol);

    return 0;
}
