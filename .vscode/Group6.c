#include <stdio.h>
#include <math.h>
#include<string.h>


int binaryToDecimal(long long binary) {
    int decimal = 0, i = 0;
    while (binary != 0) {
        int digit = binary % 10;
        decimal += digit * pow(2, i);
        binary /= 10;
        i++;
    }
    return decimal;
}

void binaryToOther() {
    long long binary;
    int choice;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    int decimal = binaryToDecimal(binary);

    printf("Choose the conversion option:\n");
    printf("1. Binary to Decimal\n");
    printf("2. Binary to Hexadecimal\n");
    printf("3. Binary to Octal\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Decimal: %d\n", decimal);
            break;
        case 2:
            printf("Hexadecimal: %X\n", decimal);
            break;
        case 3:
            printf("Octal: %o\n", decimal);
            break;
        default:
            printf("Invalid choice!\n");
    }
}


void decimalToBinary(int decimal) {
    int binary[32], i = 0;
    while (decimal > 0) {
        binary[i++] = decimal % 2;
        decimal /= 2;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");
}

void decimalToOther() {
    int decimal, choice;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    printf("Choose the conversion option:\n");
    printf("1. Decimal to Binary\n");
    printf("2. Decimal to Hexadecimal\n");
    printf("3. Decimal to Octal\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            decimalToBinary(decimal);
            break;
        case 2:
            printf("Hexadecimal: %X\n", decimal);
            break;
        case 3:
            printf("Octal: %o\n", decimal);
            break;
        default:
            printf("Invalid choice!\n");
    }
}

int hexadecimalToDecimal(char hex[]) {
    int decimal = 0, base = 1, len = strlen(hex);
    for (int i = len - 1; i >= 0; i--) {
        if (hex[i] >= '0' && hex[i] <= '9') {
            decimal += (hex[i] - '0') * base;
        } else if (hex[i] >= 'A' && hex[i] <= 'F') {
            decimal += (hex[i] - 'A' + 10) * base;
        }
        base *= 16;
    }
    return decimal;
}

void hexadecimalToOther() {
    char hex[20];
    int choice;

    printf("Enter a hexadecimal number: ");
    scanf("%s", hex);

    int decimal = hexadecimalToDecimal(hex);

    printf("Choose the conversion option:\n");
    printf("1. Hexadecimal to Binary\n");
    printf("2. Hexadecimal to Octal\n");
    printf("3. Hexadecimal to Decimal\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            decimalToBinary(decimal);
            break;
        case 2:
            printf("Octal: %o\n", decimal);
            break;
        case 3:
            printf("Decimal: %d\n", decimal);
            break;
        default:
            printf("Invalid choice!\n");
    }
}


int octalToDecimal(int octal) {
    int decimal = 0, base = 0;
    while (octal != 0) {
        decimal += (octal % 10) * pow(8, base++);
        octal /= 10;
    }
    return decimal;
}

void octalToOther() {
    int octal, choice;

    printf("Enter an octal number: ");
    scanf("%d", &octal);

    int decimal = octalToDecimal(octal);

    printf("Choose the conversion option:\n");
    printf("1. Octal to Binary\n");
    printf("2. Octal to Hexadecimal\n");
    printf("3. Octal to Decimal\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            decimalToBinary(decimal);
            break;
        case 2:
            printf("Hexadecimal: %X\n", decimal);
            break;
        case 3:
            printf("Decimal: %d\n", decimal);
            break;
        default:
            printf("Invalid choice!\n");
    }
}

int main() {
    int choice;

    printf("Choose the conversion type:\n");
    printf("1. Binary to Others\n");
    printf("2. Decimal to Others\n");
    printf("3. Hexadecimal to Others\n");
    printf("4. Octal to Others\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            binaryToOther();
            break;
        case 2:
            decimalToOther();
            break;
        case 3:
            hexadecimalToOther();
            break;
        case 4:
            octalToOther();
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
