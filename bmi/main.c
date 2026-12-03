#include <stdio.h>

#define MIN_AGE 0
#define MAX_AGE 99

#define MIN_HEIGHT 0.7
#define MAX_HEIGHT 3.0

#define MIN_WEIGHT 3.00
#define MAX_WEIGHT 500.00

#define AGE_LIMIT 18

#define UNDERWEIGHT 18.5
#define OVERWEIGHT 25.0
#define OBESITY 30.0

int clearBuffer(void) {
    int buffer = 0;
    int x;
    while ((x = getchar()) != '\n' && x != EOF) {
        buffer++;
    }
    return buffer;
}

int getAge(void) {
    int age;

    do {
        printf("Enter your age (%d - %d):", MIN_AGE, MAX_AGE);
        scanf("%d", &age);
        if (clearBuffer() > 0 || age < MIN_AGE || age > MAX_AGE) {
            printf("Invalid input, or age is not in the range %d - %d.\n", MIN_AGE, MAX_AGE);
            age = -1;
        }
    } while (age < MIN_AGE || age > MAX_AGE);
    return age;
}

float getHeight(void) {
    float height;
    do {
        printf("Enter your height (%.2f - %.2f):", MIN_HEIGHT, MAX_HEIGHT);
        scanf("%f", &height);
        if (clearBuffer() > 0 || height < MIN_HEIGHT || height > MAX_HEIGHT) {
            printf("Invalid input, or height is not in the range %.2f - %.2f.\n", MIN_HEIGHT, MAX_HEIGHT);
            height = -1;
        }
    } while (height < MIN_HEIGHT || height > MAX_HEIGHT);
    return height;
}

float getWeight(void) {
    float weight;
    do {
        printf("Enter your weight (%.2f - %.2f):", MIN_WEIGHT, MAX_WEIGHT);
        scanf("%f", &weight);
        if (clearBuffer() > 0 || weight < MIN_WEIGHT || weight > MAX_WEIGHT) {
            printf("Invalid input, or weight is not in the range %.2f - %.2f.\n", MIN_WEIGHT, MAX_WEIGHT);
            weight = -1;
        }
    } while (weight < MIN_WEIGHT || weight > MAX_WEIGHT);
    return weight;
}

float calculateBMI(float weight, float height) {
    return weight / (height * height);
}

void printResult(float height, float weight, float bmi) {
        printf("Height: %.2f m\n"
        "Weight: %.2f kg\n", height, weight);
    printf("----------------\n");
    printf("BMI: %.2f\n", bmi);

    if (bmi < UNDERWEIGHT) {
        printf("Result: underweight\n");
    }
    else if (bmi < OVERWEIGHT) {
        printf("Result: normal\n");
    }
    else if (bmi < OBESITY) {
        printf("Result: overweight\n");
    }
    else printf("Result: obese\n");
}

int main(void) {
    int option;
    int count=0;
    float averageBMI=0;

    do {
        count++;

        int age = getAge();

        if (age < AGE_LIMIT) {
            printf("Age is too low to calculate a reliable BMI.\n"
                   "The program will exit.\n");
            return 1;
        }

        float height = getHeight();
        float weight = getWeight();
        float bmi = calculateBMI(weight, height);
        averageBMI+=bmi;

        printResult(height, weight, bmi);

        do {
    printf("\nDo you want to calculate another BMI? (1: Yes | 0: No):");
    scanf("%d", &option);

        if (clearBuffer() > 0 || option > 1 || option < 0) {
            printf("Invalid symbol.\n");
            option = -1;
        }
        } while (option < 0 || option > 1);
    } while (option == 1);

        printf("There was %d calculations and their average BMI is %.2f.\n", count, averageBMI / (float)count);
        printf("The program will exit.\n");

    return 0;
}