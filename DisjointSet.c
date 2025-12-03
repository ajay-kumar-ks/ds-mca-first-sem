// Disjoint Set (Union-Find)

#include <stdio.h>

#define MAX 10

int parent[MAX];

void create(int n) {
	int i;
    for (i = 0; i < n; i++)
        parent[i] = i;
}

int search(int u) {
    if (parent[u] != u)
        parent[u] = search(parent[u]); // Path compression
    return parent[u];
}

void Union(int u, int v) {
    int parentu = search(u);
    int parentv = search(v);

    if (parentu == parentv) {
        printf("Cycle detected between %d and %d\n", u, v);
        return;
    }

    parent[parentu] = parentv; // Union operation
}

void display(int n) {
    printf("\nNode representation:\n");
    int i;
    for (i = 0; i < n; i++)
        printf("%d -> %d\n", i, search(i));
}

int main() {
    int n, count, u, v,i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    create(n);

    printf("Enter number of union operations to perform: ");
    scanf("%d", &count);

    for (i = 0; i < count; i++) {
        printf("Enter the edge pair: ");
        scanf("%d %d", &u, &v);
        Union(u, v);
    }

    display(n);

    return 0;
}

