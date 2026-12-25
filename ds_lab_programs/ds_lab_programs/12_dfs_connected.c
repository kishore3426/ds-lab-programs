#include <stdio.h>

#define MAX 10

int adj[MAX][MAX], visited[MAX];

void dfs(int v, int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i, n);
        }
    }
}

int main() {
    int n, count = 0;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    dfs(0, n);
    for (int i = 0; i < n; i++) {
        if (visited[i]) count++;
    }
    if (count == n)
        printf("The given graph IS CONNECTED.\n");
    else
        printf("The given graph is NOT CONNECTED.\n");
    return 0;
}
