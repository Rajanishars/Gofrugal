#include <stdio.h>
int main() {
    int decimal;
    int binary[32];
    int count = 0;
    int index = 0;
    printf("Enter a positive decimal number: ");
    if (scanf("%d", &decimal) != 1 || decimal < 0) {
        printf("invalid input\n");
        return 1;
    }
    if (decimal == 0) {
        printf("Binary conversion: 0\n");
        printf("Count of 1's: 0\n");
        return 0;
    }
    while (decimal > 0) {
        int remainder = decimal % 2;
        binary[index] = remainder;
        if (remainder == 1) {
            count++;
        }
        decimal = decimal / 2;
        index++;
    }
    printf("Binary conversion: ");
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");
    printf("Count of 1's: %d\n", count);
    return 0;
}
