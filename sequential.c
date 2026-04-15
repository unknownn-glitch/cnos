#include <stdio.h>

int main() {
    int totalBlocks, i, j, start, length;
    int disk[100] = {0}; // 0 = free, 1 = allocated
    int n;

    printf("Enter total number of disk blocks: ");
    scanf("%d", &totalBlocks);

    printf("Enter number of files: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter starting block and length of file %d: ", i + 1);
        scanf("%d %d", &start, &length);

        // Check if blocks are free
        int flag = 0;
        for(j = start; j < start + length; j++) {
            if(j >= totalBlocks || disk[j] == 1) {
                flag = 1;
                break;
            }
        }

        // Allocate if free
        if(flag == 0) {
            for(j = start; j < start + length; j++) {
                disk[j] = 1;
            }
            printf("File %d allocated successfully.\n", i + 1);
        } else {
            printf("File %d cannot be allocated.\n", i + 1);
        }
    }

    // Display allocation
    printf("\nDisk Allocation Status:\n");
    for(i = 0; i < totalBlocks; i++) {
        printf("%d ", disk[i]);
    }

    return 0;
}