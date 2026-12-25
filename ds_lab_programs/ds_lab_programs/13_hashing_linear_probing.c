#include <stdio.h>

#define MAX 100

int hashTable[MAX];

int main() {
    int m, n, key, addr, i;
    printf("Enter size of Hash Table (m): ");
    scanf("%d", &m);
    for (i = 0; i < m; i++) hashTable[i] = -1;

    printf("Enter number of employee records (N): ");
    scanf("%d", &n);
    printf("Enter %d 4-digit keys:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        addr = key % m;
        int start = addr;
        while (hashTable[addr] != -1) {
            printf("Collision at %02d for key %d -> probing next slot...\n", addr, key);
            addr = (addr + 1) % m;
            if (addr == start) {
                printf("Hash Table is Full! Cannot insert %d\n", key);
                break;
            }
        }
        if (hashTable[addr] == -1) {
            hashTable[addr] = key;
        }
    }

    printf("\n--- Hash Table Contents ---\n");
    printf("Address\tKey\n");
    for (i = 0; i < m; i++) {
        if (hashTable[i] != -1)
            printf("  %02d\t%d\n", i, hashTable[i]);
        else
            printf("  %02d\t[EMPTY]\n", i);
    }
    return 0;
}
