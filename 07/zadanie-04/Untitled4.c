#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int cel;
    scanf("%d", &n);
    scanf("%d", &cel);
    int tabela[n];
    for (i = 1; i <= n; i++) {
    	tabela[i - 1] = i;
	}
	int temp[n];
	int wynik[n];
	int krok = 1; 
	int licznik = 0;
	int miejsce = 1;
	while (1) {
		for (i = 0; i < n; i++) {
        	temp[i] = tabela[i];
    		}
    if (krok > n) {
		printf("brak");
		return 0;
	}
	licznik = 0;
	miejsce = krok;
	i = 1;
    while (licznik < n - 1) {
    	if (temp[i - 1] != 0) {
                if (miejsce == 1) {
                    miejsce = krok;
                    wynik[licznik] = temp[i - 1];
                    temp[i - 1] = 0;
                    licznik++;
                } else {
                    miejsce--;
                }
            }
            i++;
            if (i > n) {
                i = 1;
            }

	}
	for (i = 0; i < n; i++) {
            if (temp[i] == cel) {
		printf("Krok: %d\n", krok);
		printf("Odpadaja:");
		for (i = 0; i < n - 1; i++) {
			printf(" %d", wynik[i]);
		}
		printf("\nPozostaje: %d", cel);
		return 0;
	}
	}
	krok += 1;
	}
    return 0;
}

