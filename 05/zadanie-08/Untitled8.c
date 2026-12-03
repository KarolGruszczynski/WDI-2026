#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int tablica[3][3][3][3][3];
	int zbior, zestaw, kostka, warstwa, wiersz;
	int znak, znaczek, nowa;
	srand(time(NULL));

	for (zbior = 0; zbior < 3; zbior++) {
		for (zestaw = 0; zestaw < 3; zestaw++) {
			for (kostka = 0; kostka < 3; kostka++) {
				for (warstwa = 0; warstwa < 3; warstwa++) {
					for (wiersz = 0; wiersz < 3; wiersz++) {
						tablica[zbior][zestaw][kostka][warstwa][wiersz] = rand() % 10;
					}
				}
			}
		}
	}

	while (1) {
		printf("\n ==== MENU ==== \n");
		printf("Wybierz: \n Wyswietlanie (1)\n Edytowanie (2)\n Wyjscie (3)\n");
		scanf("%d", &znak);
		switch (znak) {
			case 1:
				printf("Wybierz wymiar: zbior(1), zestaw(2), kostka(3), warstwa(4), wiersz(5): ");
				scanf("%d", &znaczek);
				switch (znaczek) {
					case 1:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						for (zestaw = 0; zestaw < 3; zestaw++) {
							printf("\nZestaw %d:\n", zestaw);
							for (kostka = 0; kostka < 3; kostka++) {
								printf("Kostka %d:\n", kostka);
								for (warstwa = 0; warstwa < 3; warstwa++) {
									printf("Warstwa %d: ", warstwa);
									for (wiersz = 0; wiersz < 3; wiersz++) {
										printf("| %d ", tablica[zbior][zestaw][kostka][warstwa][wiersz]);
									}
									printf("|\n");
								}
							}
						}
						break;

					case 2:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						for (kostka = 0; kostka < 3; kostka++) {
							printf("\nKostka %d:\n", kostka);
							for (warstwa = 0; warstwa < 3; warstwa++) {
								printf("Warstwa %d: ", warstwa);
								for (wiersz = 0; wiersz < 3; wiersz++) {
									printf("| %d ", tablica[zbior][zestaw][kostka][warstwa][wiersz]);
								}
								printf("|\n");
							}
						}
						break;

					case 3:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						for (warstwa = 0; warstwa < 3; warstwa++) {
							printf("Warstwa %d: ", warstwa);
							for (wiersz = 0; wiersz < 3; wiersz++) {
								printf("| %d ", tablica[zbior][zestaw][kostka][warstwa][wiersz]);
							}
							printf("|\n");
						}
						break;

					case 4:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						printf("Podaj warstwa (0-2): ");
						scanf("%d", &warstwa);
						for (wiersz = 0; wiersz < 3; wiersz++) {
							printf("| %d ", tablica[zbior][zestaw][kostka][warstwa][wiersz]);
						}
						printf("|\n");
						break;

					case 5:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						printf("Podaj warstwa (0-2): ");
						scanf("%d", &warstwa);
						printf("Podaj wiersz (0-2): ");
						scanf("%d", &wiersz);
						printf("| %d |\n", tablica[zbior][zestaw][kostka][warstwa][wiersz]);
						break;

					default:
						printf("Niepoprawny znak\n");
						break;
				}
				break;

			case 2:
				printf("Wybierz wymiar: zbior(1), zestaw(2), kostka(3), warstwa(4), wiersz(5): ");
				scanf("%d", &znaczek);
				switch (znaczek) {
					case 1:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						for (zestaw = 0; zestaw < 3; zestaw++) {
							for (kostka = 0; kostka < 3; kostka++) {
								for (warstwa = 0; warstwa < 3; warstwa++) {
									for (wiersz = 0; wiersz < 3; wiersz++) {
										printf("Nowa liczba (%d)(%d)(%d)(%d)(%d): ", zbior, zestaw, kostka, warstwa, wiersz);
										scanf("%d", &nowa);
										tablica[zbior][zestaw][kostka][warstwa][wiersz] = nowa;
									}
								}
							}
						}
						break;

					case 2:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						for (kostka = 0; kostka < 3; kostka++) {
							for (warstwa = 0; warstwa < 3; warstwa++) {
								for (wiersz = 0; wiersz < 3; wiersz++) {
									printf("Nowa liczba (%d)(%d)(%d)(%d)(%d): ", zbior, zestaw, kostka, warstwa, wiersz);
									scanf("%d", &nowa);
									tablica[zbior][zestaw][kostka][warstwa][wiersz] = nowa;
								}
							}
						}
						break;

					case 3:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						for (warstwa = 0; warstwa < 3; warstwa++) {
							for (wiersz = 0; wiersz < 3; wiersz++) {
								printf("Nowa liczba (%d)(%d)(%d)(%d)(%d): ", zbior, zestaw, kostka, warstwa, wiersz);
								scanf("%d", &nowa);
								tablica[zbior][zestaw][kostka][warstwa][wiersz] = nowa;
							}
						}
						break;

					case 4:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						printf("Podaj warstwa (0-2): ");
						scanf("%d", &warstwa);
						for (wiersz = 0; wiersz < 3; wiersz++) {
							printf("Nowa liczba (%d)(%d)(%d)(%d)(%d): ", zbior, zestaw, kostka, warstwa, wiersz);
							scanf("%d", &nowa);
							tablica[zbior][zestaw][kostka][warstwa][wiersz] = nowa;
						}
						break;

					case 5:
						printf("Podaj zbior (0-2): ");
						scanf("%d", &zbior);
						printf("Podaj zestaw (0-2): ");
						scanf("%d", &zestaw);
						printf("Podaj kostka (0-2): ");
						scanf("%d", &kostka);
						printf("Podaj warstwa (0-2): ");
						scanf("%d", &warstwa);
						printf("Podaj wiersz (0-2): ");
						scanf("%d", &wiersz);
						printf("Nowa liczba: ");
						scanf("%d", &nowa);
						tablica[zbior][zestaw][kostka][warstwa][wiersz] = nowa;
						break;

					default:
						printf("Niepoprawny znak\n");
						break;
				}
				break;

			case 3:
				return 0;

			default:
				printf("Niepoprawny znak\n");
				break;
		}
	}
}

