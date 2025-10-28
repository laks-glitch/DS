#include <stdio.h>
#include <limits.h>

#define MAXV 100
#define INF INT_MAX

int main(void) {
    int n;
    int graph[MAXV][MAXV];
    int selected[MAXV] = {0};
    int i, j, edges = 0;
    long long total_cost = 0;

    printf("Number of vertices: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXV) return 1;

    printf("Enter adjacency matrix (0 for no edge). %d x %d values:\n", n, n);
    for (i = 0; i < n; ++i) {
        for (j = 0; j < n; ++j) {
            if (scanf("%d", &graph[i][j]) != 1) return 1;
            if (i == j) graph[i][j] = 0;
            else if (graph[i][j] == 0) graph[i][j] = INF; // no edge
        }
    }

    selected[0] = 1; // start from vertex 0
    printf("Edges in MST:\n");
    while (edges < n - 1) {
        int min = INF;
        int u = -1, v = -1;
        for (i = 0; i < n; ++i) {
            if (!selected[i]) continue;
            for (j = 0; j < n; ++j) {
                if (selected[j]) continue;
                if (graph[i][j] < min) {
                    min = graph[i][j];
                    u = i; v = j;
                }
            }
        }
        if (u == -1) { // graph not connected
            printf("Graph is not connected — MST does not exist.\n");
            return 0;
        }
        printf("%d - %d  (weight %d)\n", u, v, graph[u][v]);
        total_cost += graph[u][v];
        selected[v] = 1;
        edges++;
    }

    printf("Total cost of MST: %lld\n", total_cost);
    return 0;
}