#include <stdio.h>


void printBinary(unsigned int num, int bits) {
    for (int i = bits - 1; i >= 0; i--) {
        printf("%u", (num >> i) & 1);
        if (i % 4 == 0 && i != 0) {
            printf(" ");
        }
    }
}

int main() {
    unsigned int num;
    int leftShift, rightShift;

    printf("Enter a positive integer: ");
    scanf("%u", &num);

    printf("Enter positions for Left Shift (<<): ");
    scanf("%d", &leftShift);

    printf("Enter positions for Right Shift (>>): ");
    scanf("%d", &rightShift);

    
    if (leftShift < 0 || leftShift >= 32 || rightShift < 0 || rightShift >= 32) {
        printf("\nError: Shift values must be between 0 and 31.\n");
        return 1;
    }

    unsigned int leftResult = num << leftShift;
    unsigned int rightResult = num >> rightShift;

    
    int bits = 8;
    if (num > 255 || leftResult > 255) {
        bits = 16;
    }
    if (num > 65535 || leftResult > 65535) {
        bits = 32;
    }

    printf("\n--- Bitwise Shift Results ---\n");
    printf("Original    (%u)      : ", num);
    printBinary(num, bits);
    printf("\n");

    printf("Left Shift  (%u << %d) : ", num, leftShift);
    printBinary(leftResult, bits);
    printf("  (Decimal: %u)\n", leftResult);

    printf("Right Shift (%u >> %d) : ", num, rightShift);
    printBinary(rightResult, bits);
    printf("  (Decimal: %u)\n", rightResult);

    return 0;
}