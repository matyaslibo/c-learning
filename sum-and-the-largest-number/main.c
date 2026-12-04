#include <stdio.h>

#define NUMBERS 5

#define MIN 0
#define MAX 1000

int clearBuffer() {
    int buffer = 0;
    int x;

    while ((x = getchar()) != '\n' && x != EOF) {
        buffer++;
    }
    return buffer;
}

int main(void) {
    int number[NUMBERS];
    int sum = 0;
    int biggestNumber = MIN - 1;

    for (int i = 0; i < NUMBERS; i++) {
        do {
            printf("Enter number value (%d - %d). %d:", MIN, MAX, i + 1);
            scanf("%d", &number[i]);
            if (clearBuffer() > 0 || number[i] < MIN || number[i] > MAX) {
                printf("Wrong symbol or the number isn't in the interval. Try it again.\n");
                number[i] = MIN - 1;
            }
        } while (number[i] < MIN || number[i] > MAX);
        if (i == 0 || number[i] > biggestNumber) biggestNumber = number[i];
        sum += number[i];
    }

    for (int i = 0; i < NUMBERS; i++) {
        printf(" %d", number[i]);
        if (i != NUMBERS - 1) printf(" +");
    }

    printf(" = %d\n", sum);
    printf("The biggest number: %d", biggestNumber);

    return 0;
}
