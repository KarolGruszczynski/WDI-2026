#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>

int generowanieliczby() {
	srand(time(NULL));
	
	int losuj = rand() % 10000;
	return losuj;
}

int main() {
	int liczba;
	int licznik = 0;
	int i, j;
	int liczbauzytkownika = 0;
	int x = 0;
	int y = 0;
	int tempa = 0;
	int tempb = 0;
	int listaa[4];
	int listab[4];
	int templiczba = liczba;
	int templiczbau = liczbauzytkownika;
	liczba = generowanieliczby();
	while (1) {
			printf("Zgaduj kod: ");
			scanf(" %d", &liczbauzytkownika);
			templiczba = liczba;
			templiczbau = liczbauzytkownika;
		for (i = 1; i < 5; i++) {
			tempa = templiczba / (int)round(pow(10, 4-i));
			tempb = templiczbau / (int)round(pow(10, 4-i));
			templiczba -= tempa * (int)round(pow(10, 4-i));
			templiczbau -= tempb * (int)round(pow(10, 4-i));
			listaa[i-1] = tempa;
			listab[i-1] = tempb;
			if (tempa == tempb) {
				x += 1;
				listab[i-1] = 10;
				listaa[i-1] = 11;
			}
		}
		for (i = 0; i < 4; i++) {
			for (j = 0; j < 4; j++) {
				if (listab[i] == listaa[j]) {
					listab[i] = 10;
					listaa[j] = 11;
					y += 1;
				}
	}
	}
	if (x == 4) {
		licznik += 1;
		printf("%d | %d, wygrana w %d probach", x, y, licznik);
		return 0;
	}
	else {
		licznik += 1;
		printf("%d | %d, proba nr %d\n", x, y, licznik);
		x = 0;
		y = 0;
	}
	}
}
