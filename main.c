
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

// Structure for adjacency list
struct Node
{
    int city;
    struct Node *next;
};

// Graph structure
struct Node *adj[MAX];
char cities[MAX][100];
int cityCount = 0;

// Add a new city
void addCity()
{
    if (cityCount == MAX)
    {
        printf("City limit reached!\n");
        return;
    }

    printf("Enter city name: ");
    scanf(" %99[^\n]", cities[cityCount]);

    cityCount++;

    printf("City added successfully!\n");
}

// Add a road between two cities
void addRoad()
{
    int u, v;

    if (cityCount < 2)
    {
        printf("Add at least two cities first!\n");
        return;
    }

    printf("Enter source city number (1-%d): ", cityCount);
    scanf("%d", &u);

    printf("Enter destination city number (1-%d): ", cityCount);
    scanf("%d", &v);

    if (u < 1 || u > cityCount ||
        v < 1 || v > cityCount || u == v)
    {
        printf("Invalid city numbers!\n");
        return;
    }

    u--;
    v--;

    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->city = v;
    newNode->next = adj[u];
    adj[u] = newNode;

    newNode = malloc(sizeof(struct Node));
    newNode->city = u;
    newNode->next = adj[v];
    adj[v] = newNode;

    printf("Road connected successfully!\n");
}

// Display graph using adjacency list
void displayGraph()
{
    printf("\n--- ROAD NETWORK ---\n");

    for (int i = 0; i < cityCount; i++)
    {
        printf("%s -> ", cities[i]);

        struct Node *temp = adj[i];

        while (temp != NULL)
        {
            printf("%s -> ", cities[temp->city]);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

// BFS - Find shortest route
void BFS()
{
    int start, end;
    int visited[MAX] = {0};
    int parent[MAX];

    int queue[MAX];
    int front = 0, rear = 0;

    printf("Enter starting city number: ");
    scanf("%d", &start);

    printf("Enter destination city number: ");
    scanf("%d", &end);

    if (start < 1 || start > cityCount ||
        end < 1 || end > cityCount)
    {
        printf("Invalid city number!\n");
        return;
    }

    start--;
    end--;

    for (int i = 0; i < cityCount; i++)
        parent[i] = -1;

    visited[start] = 1;
    queue[rear++] = start;

    while (front < rear)
    {
        int current = queue[front++];

        if (current == end)
            break;

        struct Node *temp = adj[current];

        while (temp != NULL)
        {
            int nextCity = temp->city;

            if (!visited[nextCity])
            {
                visited[nextCity] = 1;
                parent[nextCity] = current;
                queue[rear++] = nextCity;
            }

            temp = temp->next;
        }
    }

    if (!visited[end])
    {
        printf("No route available!\n");
        return;
    }

    int path[MAX], count = 0;
    int current = end;

    while (current != -1)
    {
        path[count++] = current;
        current = parent[current];
    }

    printf("\nShortest Route: ");

    for (int i = count - 1; i >= 0; i--)
    {
        printf("%s", cities[path[i]]);

        if (i > 0)
            printf(" -> ");
    }

    printf("\nNumber of roads: %d\n", count - 1);
}

// DFS function
void DFS_Visit(int city, int visited[])
{
    visited[city] = 1;

    printf("%s ", cities[city]);

    struct Node *temp = adj[city];

    while (temp != NULL)
    {
        int nextCity = temp->city;

        if (!visited[nextCity])
        {
            DFS_Visit(nextCity, visited);
        }

        temp = temp->next;
    }
}

// DFS traversal
void DFS()
{
    int start;
    int visited[MAX] = {0};

    printf("Enter starting city number: ");
    scanf("%d", &start);

    if (start < 1 || start > cityCount)
    {
        printf("Invalid city number!\n");
        return;
    }

    printf("\nDFS Traversal: ");

    DFS_Visit(start - 1, visited);

    printf("\n");
}

// Main function
int main()
{
    int choice;

    for (int i = 0; i < MAX; i++)
        adj[i] = NULL;

    do
    {
        printf("\n===== ROAD CONNECTIVITY & ROUTE EXPLORER =====\n");
        printf("1. Add City\n");
        printf("2. Connect Roads\n");
        printf("3. Display Road Network\n");
        printf("4. Find Shortest Route (BFS)\n");
        printf("5. Explore Cities (DFS)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addCity();
                break;

            case 2:
                addRoad();
                break;

            case 3:
                displayGraph();
                break;

            case 4:
                BFS();
                break;

            case 5:
                DFS();
                break;

            case 6:
                printf("Thank you for using Route Explorer!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}
