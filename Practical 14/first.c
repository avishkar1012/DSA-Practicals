#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int n;

void createGraph()
{
    int i, j, edges, u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of vertices!\n");
        n = 0;
        return;
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            adj[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    if (edges < 0 || edges > n * n)
    {
        printf("Invalid number of edges!\n");
        n = 0;
        return;
    }

    printf("Enter edges (u, v), vertices numbered 0 to %d:\n", n-1);

    for (i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        if (u < 0 || u >= n || v < 0 || v >= n)
        {
            printf("Invalid vertex! Enter this edge again.\n");
            i--;
            continue;
        }

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Graph created successfully!\n");
}

void displayGraph()
{
    int i, j;

    if (n == 0)
    {
        printf("Graph is not created!\n");
        return;
    }

    printf("\nAdjacency Matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", adj[i][j]);
        }

        printf("\n");
    }
}

void BFS(int start)
{
    int queue[MAX];
    int front = 0, rear = 0;
    int v, i;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while (front < rear)
    {
        v = queue[front++];

        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (adj[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
}

void DFS(int v)
{
    int i;

    visited[v] = 1;

    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (adj[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int choice, start, i;

    n = 0;

    do
    {
        printf("\n==== GRAPH MENU =====\n");
        printf("1. Create Graph\n");
        printf("2. Display Adjacency Matrix\n");
        printf("3. BFS Traversal\n");
        printf("4. DFS Traversal\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createGraph();
            break;

        case 2:
            displayGraph();
            break;

        case 3:
            if (n == 0)
            {
                printf("Create graph first!\n");
                break;
            }

            printf("Enter starting vertex: ");
            scanf("%d", &start);

            if (start < 0 || start >= n)
            {
                printf("Invalid starting vertex!\n");
                break;
            }

            BFS(start);
            break;

        case 4:
            if (n == 0)
            {
                printf("Create graph first!\n");
                break;
            }

            for (i = 0; i < n; i++)
                visited[i] = 0;

            printf("Enter starting vertex: ");
            scanf("%d", &start);

            if (start < 0 || start >= n)
            {
                printf("Invalid starting vertex!\n");
                break;
            }

            printf("DFS Traversal: ");
            DFS(start);
            printf("\n");
            break;

        case 5:
            printf("Program terminated...\n");
            break;

        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}
