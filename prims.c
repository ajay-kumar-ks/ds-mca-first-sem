// Prims Algorithm

#include <stdio.h>
#define INF 9999
#define MAX 100

void prims(int cost[MAX][MAX], int n, int t[MAX][2]) {

    int near[MAX], i, j, k, l;
    int mincost = 0, min;

    // Step 1: Find the minimum cost edge in the entire matrix
    min = INF;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (cost[i][j] < min && i != j) {
                min = cost[i][j];
                k = i;
                l = j;
            }
        }
    }

    // Store the first edge in result
    t[1][0] = k;
    t[1][1] = l;
    mincost += cost[k][l];

    // Step 2: Initialize near[] array
    for (i = 1; i <= n; i++) {
        if (cost[i][l] < cost[i][k])
            near[i] = l;
        else
            near[i] = k;
    }
    near[k] = 0;
    near[l] = 0;

    // Step 3: Repeat process to find remaining n-2 edges
    for (i = 2; i < n; i++) {
        min = INF;
        int next = 0;

        for (j = 1; j <= n; j++) {
            if (near[j] != 0 && cost[j][near[j]] < min) {
                min = cost[j][near[j]];
                next = j;
            }
        }

        t[i][0] = next;
        t[i][1] = near[next];
        mincost += cost[next][near[next]];
        near[next] = 0;

        // Update near[] for remaining vertices
        for (k = 1; k <= n; k++) {
            if (near[k] != 0 && cost[k][near[k]] > cost[k][next]) {
                near[k] = next;
            }
        }
    }

    // Display results
    printf("Minimum Spanning Tree Edges:\n");
    for (i = 1; i < n; i++) {
        printf("%d - %d\n", t[i][0], t[i][1]);
    }
    printf("Minimum Cost: %d\n", mincost);
}

int main() {
    int cost[MAX][MAX], t[MAX][2], n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix (use %d for infinity):\n", INF);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }

    prims(cost, n, t);

    return 0;
}

