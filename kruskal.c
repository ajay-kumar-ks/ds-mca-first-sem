// Kruskal's Algorithm
#include <stdio.h>
#include <stdlib.h>

#define MAX 10
#define INF 9999

int parent[MAX];
int cost[MAX][MAX];

int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

int uni(int i, int j) {
    if (i != j) {
        parent[j] = i;
        return 1;
    }
    return 0;
}

int main() {
    int i, j, n;
    int v1, v2, u, v;
    int edgecount = 1;
    int c, mincost = 0;

    printf("Enter total number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = INF;  // Replace 0 with INF
        }
    }

    for (i = 1; i <= n; i++)
        parent[i] = i;

    while (edgecount < n) {
        c = INF;

        // Find the smallest edge
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= n; j++) {
                if (cost[i][j] < c) {
                    c = cost[i][j];
                    v1 = i;
                    v2 = j;
                }
            }
        }

        u = find(v1);
        v = find(v2);

        if (uni(u, v)) {
            printf("Edge %d: (%d -> %d) cost = %d\n", edgecount, v1, v2, c);
            edgecount++;
            mincost += c;
        }

        // Remove the used edge
        cost[v1][v2] = cost[v2][v1] = INF;
    }

    printf("\nMinimum cost = %d\n", mincost);

    return 0;
}

