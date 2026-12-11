#include <stdio.h>

int main() {

    int n[9];
    int k = 0;
    int arr[3][3];

    for (int i = 0; i < 9; i++)
    {
        scanf("%d", &n[i]);
    }

    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++)
        {
            arr[i][j] = n[k];
            k++;
        }
    }

    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
