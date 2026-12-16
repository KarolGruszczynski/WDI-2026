#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    scanf("%d", &n);
    int tabela[n];
    int suma = 0;
    
    for (i = 1; i <= n; i++) {
        scanf("%d", &tabela[i - 1]);
        suma += tabela[i - 1];
    }
    if (suma % 2 != 0) {
        printf("brak");
        return 0;
    }
    int polowa = n / 2;
    int cel = suma / 2;
    int wynik[polowa];
    for (i = 0; i < polowa; i++) {
        wynik[i] = i + 1;
    }

    while (1) {
        int sumagrupy = 0;
        for (i = 0; i < polowa; i++) {
            sumagrupy += tabela[wynik[i] - 1];
        }
        if (sumagrupy == cel) {
            for (i = 0; i < polowa; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%d", wynik[i]);
            }
            return 0;
    }

        int miejsce = polowa - 1;
        while (miejsce >= 1 && (wynik[miejsce] == n - (polowa - 1 - miejsce))) {
            miejsce--;
        }
        if (miejsce < 1) {
            printf("brak");
            return 0;
    }

        wynik[miejsce] += 1;
        for (i = miejsce + 1; i < polowa; i++) {
            wynik[i] = wynik[i - 1] + 1;
        }
}

    return 0;
}
