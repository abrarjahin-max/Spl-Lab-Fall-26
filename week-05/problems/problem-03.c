#include <stdio.h>

int main()
{
    char st[100]; // sentence input

    printf("Enter Lowercase: ");
    fgets(st, sizeof(st), stdin);

    for (int i = 0; st[i] != '\0'; i++)
    {
        if (st[i] >= 'a' && st[i] <= 'z')
        {
            st[i] = st[i] - 32;
        }
    }

    printf("Uppercase Output: %s", st);

    return 0;
}