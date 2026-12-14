
#include <stdio.h>

#define MAX 100

int ht[MAX];

int main()
{
    int m, n, i, key, index, count;

    printf("Enter the size of hash table: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter the number of employee records: ");
    scanf("%d", &n);

    if (m <= 0 || m > MAX || n > m)
    {
        printf("Invalid input!\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }

        index = key % m;
        count = 0;

        while (ht[index] != -1 && count < m)
        {
            index = (index + 1) % m;
            count++;
        }

        if (count == m)
        {
            printf("Hash table is full!\n");
            break;
        }

        ht[index] = key;
        printf("Key %d is stored at address %02d\n", key, index);
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }

    return 0;
}
