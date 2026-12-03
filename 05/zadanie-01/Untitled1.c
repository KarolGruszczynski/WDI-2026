#include <stdio.h>
#include <math.h>

void sprawdz_lustrzane(int liczba1, int liczba2) {
	int i;
	int dl1 = (liczba1 == 0) ? 1 : (int)log10(liczba1) + 1;
	int dl2 = (liczba2 == 0) ? 1 : (int)log10(liczba2) + 1;
	if (dl1 != dl2) {
		printf("Liczby nie sa lustrzane");
		return;
	}
	int dl = dl1;
	int tabela1[dl];
	int tabela2[dl];
	int temp1 = liczba1;
	int temp2 = liczba2;
	for (i = 0; i < dl; i++) {
		tabela1[i] = temp1 / (int)round(pow(10, (dl-1)-i));
		temp1 -= tabela1[i] * (int)round(pow(10, (dl-1)-i));
		tabela2[i] = temp2 / (int)round(pow(10, (dl-1)-i));
		temp2 -= tabela2[i] * (int)round(pow(10, (dl-1)-i));
	}
	
	for (i = 0; i < dl; i++) {
		if (tabela1[i] != tabela2[(dl-1)-i]) {
			printf("Liczby nie sa lustrzane");
			return;
		}
	}
	printf("Liczby sa lustrzane");
	return;
}
int main() {
	int liczba1;
	int liczba2;
	printf("Podaj liczby do sprawdzenia: \n");
	scanf("%d", &liczba1);
	scanf("%d", &liczba2);
	sprawdz_lustrzane(liczba1, liczba2);
	return 0;
}
