// Set Operations - Union, Intersection and Difference using Bitstring

#include <stdio.h>
#define MAX 10

int u[MAX], bita[MAX], bitb[MAX], r[MAX];

void convert(int a[], int bitstr[], int usize, int n) {
	int j,i;
    for (i = 0; i < usize; i++) {
        bitstr[i] = 0;
        for (j = 0; j < n; j++) {
            if (u[i] == a[j]) {
                bitstr[i] = 1;
                break;
            }
        }
    }
}

void displaySet(int bitstr[], int n) {
    printf("{ ");
    int i;
    for (i = 0; i < n; i++) {
        if (bitstr[i] == 1) {
            printf("%d ", u[i]);
        }
    }
    printf("}\n");
}

void displayBit(int bitstr[], int n) {
    printf("{ ");
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", bitstr[i]);
    }
    printf("}\n");
}

void set_union(int a[], int b[], int n) {
	int i;
    for (i = 0; i < n; i++) {
        r[i] = a[i] | b[i];
    }
    displaySet(r, n);
}

void set_intersection(int a[], int b[], int n) {
	int i;
    for (i = 0; i < n; i++) {
        r[i] = a[i] & b[i];
    }
    displaySet(r, n);
}

void set_difference(int a[], int b[], int n) {
	int i;
    for (i = 0; i < n; i++) {
        r[i] = a[i] & (b[i] == 0);
    }
    displaySet(r, n);
}

int main() {
    int a[MAX], b[MAX], k, m, n;
    int ch,i;

    printf("Enter size of Universal Set (max %d): ", MAX);
    scanf("%d", &k);

    printf("Enter elements of Universal Set: ");
    for (i = 0; i < k; i++)
        scanf("%d", &u[i]);

    printf("Enter size of Set A: ");
    scanf("%d", &m);
    printf("Enter elements of Set A: ");
    for (i = 0; i < m; i++)
        scanf("%d", &a[i]);

    printf("Enter size of Set B: ");
    scanf("%d", &n);
    printf("Enter elements of Set B: ");
    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);

    convert(a, bita, k, m);
    convert(b, bitb, k, n);

    do {
        printf("\n--- Set Operations ---\n");
        printf("1. Display Bit Representation\n");
        printf("2. Union\n");
        printf("3. Intersection\n");
        printf("4. Difference A - B\n");
        printf("5. Difference B - A\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Bit Representation of A: ");
                displayBit(bita, k);
                printf("Bit Representation of B: ");
                displayBit(bitb, k);
                break;

            case 2:
                printf("Union A ? B: ");
                set_union(bita, bitb, k);
                break;

            case 3:
                printf("Intersection A n B: ");
                set_intersection(bita, bitb, k);
                break;

            case 4:
                printf("Difference A - B: ");
                set_difference(bita, bitb, k);
                break;

            case 5:
                printf("Difference B - A: ");
                set_difference(bitb, bita, k);
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (ch != 6);

    return 0;
}

