
#include <stdio.h>

int a[20][20], visited[20], n;

void DFS(int v)
{
    int i;

    visited[v] = 1;

    for (i = 1; i <= n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, count = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 1; i <= n; i++)
    {
        visited[i] = 0;
    }

    DFS(1);

    for (i = 1; i <= n; i++)
    {
        if (visited[i] == 1)
        {
            count++;
        }
    }

    if (count == n)
        printf("Graph is Connected\n");
    else
        printf("Graph is Not Connected\n");

    return 0;
}
