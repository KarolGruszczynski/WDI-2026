#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int generowanieliczby() {
	srand(time(NULL));
	
	int losuj = rand() % 100 + 1;
	return losuj;
}

int main() {
	int liczba;
	int licznik = 0;
	int liczbauzytkownika = 0;
	liczba = generowanieliczby();
	while(1) {
		printf("Zgaduj liczbe: ");
		scanf(" %d", &liczbauzytkownika);
		if (liczbauzytkownika > 100 || liczbauzytkownika < 1) {
			printf("Podano liczbe poza zakresem losujacych liczb, sprobuj ponownie! \n");
		}
		else {
			if (liczbauzytkownika > liczba) {
				licznik += 1;
				printf("mniejsza\n");
			}
			else {
				if (liczbauzytkownika < liczba) {
				licznik += 1;
				printf("wieksza\n");
				}
				else {
					licznik += 1;
					printf("trafiono\n");
					printf("Liczba prob: %d", licznik);
					return 0;
				}
			}
		}
	}
}
