#include <stdio.h>
#include <math.h>

void sprawdz(int liczba) {
	int temp = liczba;
	int i, suma = 0, iloczyn = 1;
	int dl = (liczba == 0) ? 1 : (int)log10(liczba) + 1;
	for (i = 0; i < dl; i++) {
		suma += temp/(int)round(pow(10, (dl - 1) - i));
		iloczyn *= temp/(int)round(pow(10, (dl - 1) - i));
		temp = temp - ((temp/(int)round(pow(10, (dl - 1) - i)))*(int)round(pow(10, (dl - 1) - i)));
	}
	if (liczba == suma && liczba == iloczyn) {
	printf("Liczba spelnia oba warunki");
	return;
	}
	if (liczba == suma) {
	printf("Liczba spelnia tylko 1 warunek");
	return;
	}
	if (liczba == iloczyn) {
	printf("Liczba spelnia tylko 2 warunek");
	return;
	}
	printf("Liczba nie spelnia zadnego warunku");
	return;
}

int main() {
	int liczba;
	printf("Podaj liczbe: ");
	scanf("%d", &liczba);
	sprawdz(liczba);
	return 0;
}
