#include <stdio.h>

#define MIN_VEK 0
#define MAX_VEK 99

#define MIN_VYSKA 0.7
#define MAX_VYSKA 3.0

#define MIN_VAHA 3.00
#define MAX_VAHA 500.00

#define VEKOVA_HRANICE 18

#define PODVAHA 18.5
#define NADVAHA 25.0
#define OBEZITA 30.0

int vycistiBuffer(void) {
    int buffer = 0;
    int x;
    while ((x = getchar()) != '\n' && x != EOF) {
        buffer++;
    }
    return buffer;
}

int zjistiVek() {
    int vek;

    do {
        printf("Zadej svuj vek (%d - %d):", MIN_VEK, MAX_VEK);
        scanf("%d", &vek);
        if (vycistiBuffer() > 0 || vek < MIN_VEK || vek > MAX_VEK) {
            printf("Byl zadan chybny znak, nebo neni vek v intervalu %d - %d.\n", MIN_VEK, MAX_VEK);
            vek = -1;
        }
    } while (vek < MIN_VEK || vek > MAX_VEK);
    return vek;
}

float zjistiVysku() {
    float vyska;
    do {
        printf("Zadej svou vysku (%.2f - %.2f):", MIN_VYSKA, MAX_VYSKA);
        scanf("%f", &vyska);
        if (vycistiBuffer() > 0 || vyska < MIN_VYSKA || vyska > MAX_VYSKA) {
            printf("Byl zadan chybny znak, nebo neni vyska v intervalu %.2f - %.2f.\n", MIN_VYSKA, MAX_VYSKA);
            vyska = -1;
        }
    } while (vyska < MIN_VYSKA || vyska > MAX_VYSKA);
    return vyska;
}

float zjistiVahu() {
    float vaha;
    do {
        printf("Zadej svou vahu (%.2f - %.2f):", MIN_VAHA, MAX_VAHA);
        scanf("%f", &vaha);
        if (vycistiBuffer() > 0 || vaha < MIN_VAHA || vaha > MAX_VAHA) {
            printf("Byl zadan chybny znak, nebo neni vaha v intervalu %.2f - %.2f.\n", MIN_VAHA, MAX_VAHA);
            vaha = -1;
        }
    } while (vaha < MIN_VAHA || vaha > MAX_VAHA);
    return vaha;
}

float vypocetBMI(float vaha, float vyska) {
    return vaha / (vyska * vyska);
}

void vypis(float vyska, float vaha, float bmi) {
        printf("Vyska: %.2f m\n"
        "Vaha: %.2f kg\n", vyska, vaha);
    printf("----------------\n");
    printf("BMI: %.2f\n", bmi);

    if (bmi < PODVAHA) {
        printf("Zaver: podvaha\n");
    }
    else if (bmi < NADVAHA) {
        printf("Zaver: norma\n");
    }
    else if (bmi < OBEZITA) {
        printf("Zaver: nadvaha\n");
    }
    else printf("Zaver: obezita\n");
}

int main(void) {
    int vek = zjistiVek();

    if (vek < VEKOVA_HRANICE) {
        printf("Vek je moc nizky pro vypocet spolehliveho BMI.\n"
               "Program bude ukoncen.\n");
        return 1;
    }

    float vyska = zjistiVysku();
    float vaha = zjistiVahu();

    float bmi = vypocetBMI(vaha, vyska);

    vypis(vyska, vaha, bmi);
}