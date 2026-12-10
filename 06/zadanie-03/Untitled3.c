#include <stdio.h>
#include <stdlib.h>

struct punkt {
	int x;
	int y;
};

int odlegloscmiejska(struct punkt p1, struct punkt p2) {
	return abs(p1.x - p2.x) + abs(p1.y - p2.y);
}

int main() {
	struct punkt p1, p2;
	int wynik;

	printf("Punkt 1 - podaj x: ");
	scanf("%d", &p1.x);
	printf("Punkt 1 - podaj y: ");
	scanf("%d", &p1.y);

	if (p1.x < -1000 || p1.x > 1000 || p1.y < -1000 || p1.y > 1000) {
		printf("Niepoprawne dane\n");
		return 0;
	}

	printf("Punkt 2 - podaj x: ");
	scanf("%d", &p2.x);
	printf("Punkt 2 - podaj y: ");
	scanf("%d", &p2.y);

	if (p2.x < -1000 || p2.x > 1000 || p2.y < -1000 || p2.y > 1000) {
		printf("Niepoprawne dane\n");
		return 0;
	}

	wynik = odlegloscmiejska(p1, p2);
	printf("Odleglosc: %d\n", wynik);

	return 0;
}
