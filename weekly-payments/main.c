#include <stdio.h>

#define MIN_INPUT 0.00
#define MAX_INPUT 10000.00
#define DAYS 7

int clearBuffer() {
    int buffer = 0;
    int x;

    while ((x = getchar()) != '\n' && x != EOF) {
        buffer++;
    }
    return buffer;
}

float getPayments(const char *day[]) {
    float spending = 0;
    float payment;
    int x;

    for (int i = 0; i < DAYS; i++) {
        do {
            x = 0;
            printf("Enter how much did you spent on %s:", day[i]);
            scanf("%f", &payment);
            if (clearBuffer() > 0) {
                printf("Invalid input. Try again.\n");
                x = -1;
            }
        } while (x < 0);
        spending += payment;
    }
    return spending;
}

float inputWeeklyBudget(float balance) {
    do {
        balance = 0;
        printf("Please input your weekly budget (%.2f - %.2f):", MIN_INPUT, MAX_INPUT);
        scanf("%f", &balance);
        if (clearBuffer() > 0 || balance < MIN_INPUT || balance > MAX_INPUT) {
            printf("Invalid input. Try again.\n");
            balance = MIN_INPUT - 1;
        }
    } while (balance < MIN_INPUT || balance > MAX_INPUT);
}

int main(void) {
    const char *day[DAYS] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    float balance;
    float spending;

    inputWeeklyBudget(balance);
    spending = getPayments(day);

    balance -= spending;

    if (balance < 0) {
        printf("You paid %.2f more than your weekly budget.\n", balance);
    } else printf("You have %.2f left from your budget.\n", balance);

    printf("You spent %.2f.", spending);

    return 0;
}
