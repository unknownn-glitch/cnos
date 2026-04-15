#include <stdio.h>

int main() {
    int disk[100] = {0}; // 0 = free, 1 = allocated
    int n, i, j, indexBlock, blocks, b[20];

    printf("Enter number of files: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter index block for file %d: ", i + 1);
        scanf("%d", &indexBlock);

        // Check index block free or not
        if(disk[indexBlock] == 1) {
            printf("Index block already allocated!\n");
            i--;
            continue;
        }

        printf("Enter number of blocks: ");
        scanf("%d", &blocks);

        printf("Enter block numbers: ");
        for(j = 0; j < blocks; j++) {
            scanf("%d", &b[j]);
        }

        // Check if blocks are free
        int flag = 0;
        for(j = 0; j < blocks; j++) {
            if(disk[b[j]] == 1) {
                flag = 1;
                break;
            }
        }

        // Allocate blocks
        if(flag == 0) {
            disk[indexBlock] = 1;
            printf("File %d allocated:\n", i + 1);
            printf("Index Block %d -> ", indexBlock);

            for(j = 0; j < blocks; j++) {
                disk[b[j]] = 1;
                printf("%d ", b[j]);
            }
            printf("\n");
        } else {
            printf("File %d cannot be allocated\n", i + 1);
        }
    }

    return 0;
}