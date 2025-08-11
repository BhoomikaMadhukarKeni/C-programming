#include <stdio.h>

void read_adjacency(int a[10][10], int n) {
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
}

void bfs(int a[10][10], int n, int u, int dest) {
    int f, r, q[10];
    int visited[10] = {0};
    printf("Nodes reachable from %d to %d: ", u, dest);
    f = 0;
    r = -1;
    q[++r] = u;
    visited[u] = 1;

    while (f <= r) {
        u = q[f++];
        if (u == dest) {
            printf("%d ", u);
            break; // Stop BFS if destination reached
        }
        for (int v = 0; v < n; v++) {
            if (a[u][v] == 1 && visited[v] == 0) {
                printf("%d ", v);
                visited[v] = 1;
                q[++r] = v;
            }
        }
    }
    printf("\n");
}

int main() {
    int n, a[10][10], source, destination;
    printf("Enter the number of cities: ");
    scanf("%d", &n);
    read_adjacency(a, n);

    printf("Enter the source city: ");
    scanf("%d", &source);
    printf("Enter the destination city: ");
    scanf("%d", &destination);

    bfs(a, n, source, destination);
    return 0;
}
