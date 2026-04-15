#include <stdio.h>
#include <string.h>

int main() {
    int data[100], div[20], temp[100];
    int datalen, divlen, i, j;

    printf("Enter data length: ");
    scanf("%d", &datalen);

    printf("Enter data bits: ");
    for(i = 0; i < datalen; i++)
        scanf("%d", &data[i]);

    printf("Enter divisor length: ");
    scanf("%d", &divlen);

    printf("Enter divisor bits: ");
    for(i = 0; i < divlen; i++)
        scanf("%d", &div[i]);

    // Copy data and append zeros
    for(i = 0; i < datalen; i++)
        temp[i] = data[i];

    for(i = datalen; i < datalen + divlen - 1; i++)
        temp[i] = 0;

    // CRC Division
    for(i = 0; i < datalen; i++) {
        if(temp[i] == 1) {
            for(j = 0; j < divlen; j++) {
                temp[i + j] ^= div[j];
            }
        }
    }

    // Print CRC
    printf("CRC: ");
    for(i = datalen; i < datalen + divlen - 1; i++)
        printf("%d", temp[i]);

    // Print Codeword
    printf("\nCodeword: ");
    for(i = 0; i < datalen; i++)
        printf("%d", data[i]);

    for(i = datalen; i < datalen + divlen - 1; i++)
        printf("%d", temp[i]);

    return 0;
} 