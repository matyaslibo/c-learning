# BMI kalkulačka

Tento projekt je jednoduchá konzolová aplikace v jazyce C. Uživatel zadá hmotnost a výšku, program z těchto údajů vypočítá BMI a zobrazí výsledek.

## Jak se BMI počítá

```text
BMI = hmotnost (kg) / výška (m)²
```

Výšku je potřeba zadávat v metrech. BMI je pouze orientační ukazatel, nikoli lékařská diagnóza.

## Co se na programu naučit

- **Proměnné a datové typy:** Uchovávají zadanou hmotnost, výšku a výsledek. Pro výpočty s desetinnými místy je potřeba vhodný typ, například `float` nebo `double`.
- **Vstup a výstup:** Funkce jako `printf` zobrazují otázky a výsledky, zatímco `scanf` načítá údaje z klávesnice. Návratovou hodnotu načítání je dobré kontrolovat, abychom poznali neplatný vstup.
- **Funkce:** Rozdělení programu na menší úkoly, například načtení údajů, výpočet a zobrazení výsledku, zlepšuje čitelnost. Každou část lze snáze pochopit, opravit i znovu použít.
- **Kontrola hodnot:** Výška a hmotnost musí být kladné. Ověření vstupu brání nesmyslnému výpočtu nebo dělení nulou.

## Proč čistit vstupní buffer

Při použití `scanf` mohou ve vstupním bufferu zůstat znaky, které program nepřečetl — často například konec řádku po stisknutí Enteru. Následující čtení pak může tento zbytek zpracovat místo nového vstupu. Pomocná funkce na vyprázdnění bufferu soustředí toto řešení na jedno místo, takže se kód nemusí opakovat.

Při čištění je nutné číst až do konce řádku a počítat také s koncem vstupu (`EOF`). Čištění bufferu však samo o sobě neověří, že uživatel zadal platné číslo. Pro spolehlivější načítání lze přečíst celý řádek pomocí `fgets` a následně ho převést a zkontrolovat.

Podrobnosti o konkrétním pořadí příkazů a názvech funkcí jsou v souboru `main.c`.
