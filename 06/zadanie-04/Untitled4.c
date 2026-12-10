#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

struct pilkarz {
	int id;
	char imie[30];
	char nazwisko[30];
	int wiek;
	int kat;
	int iddruzyny;
};

struct druzyna {
	int id;
	char nazwa[40];
	int kat;
	int idpilkarzy[5];
	int liczbapilkarzy;
};

struct wynikmeczu {
	int gole1;
	int gole2;
	int rez1;
};

union danemeczu {
	struct wynikmeczu wynik;
	char powod[100];
};

struct mecz {
	int id;
	int iddruzyny1;
	int iddruzyny2;
	int stan;
	union danemeczu dane;
};

struct liga {
	char nazwa[40];
	int kat;
	int iddruzyn[4];
	int liczbadruzyn;
	struct mecz mecze[6];
	int liczbameczow;
	int czyutworzona;
};

struct pilkarz pilkarze[20];
int liczbapilkarzy = 0;
int nastepneidp = 1;

struct druzyna druzyny[4];
int liczbadruzyn = 0;
int nastepneidd = 1;

struct liga mojaliga;

int ustalkategorie(int wiek) {
	if (wiek >= 10 && wiek <= 14) {
		return 0;
	}
	if (wiek >= 15 && wiek <= 18) {
		return 1;
	}
	if (wiek >= 19) {
		return 2;
	}
	return -1;
}

void wypiszkategorie(int k) {
	if (k == 0) {
		printf("TRAMPKARZ");
	} else if (k == 1) {
		printf("JUNIOR");
	} else if (k == 2) {
		printf("SENIOR");
	} else {
		printf("BRAK");
	}
}

void wypiszmecz(struct mecz m, struct druzyna tab[], int iled) {
	int i;
	int d1 = -1;
	int d2 = -1;

	for (i = 0; i < iled; i++) {
		if (tab[i].id == m.iddruzyny1) {
			d1 = i;
		}
		if (tab[i].id == m.iddruzyny2) {
			d2 = i;
		}
	}

	if (d1 == -1 || d2 == -1) {
		printf("Mecz %d: Nieznane druzyny\n", m.id);
		return;
	}

	printf("Mecz %d: %s vs %s ", m.id, tab[d1].nazwa, tab[d2].nazwa);

	if (m.stan == 0) {
		printf("Status: ZAPLANOWANY\n");
	} else if (m.stan == 1) {
		printf("Status: ROZEGRANY Wynik %d:%d %s: ", m.dane.wynik.gole1, m.dane.wynik.gole2, tab[d1].nazwa);
		if (m.dane.wynik.rez1 == 0) {
			printf("WYGRANA\n");
		} else if (m.dane.wynik.rez1 == 1) {
			printf("PRZEGRANA\n");
		} else {
			printf("REMIS\n");
		}
	} else if (m.stan == 2) {
		printf("Status: ODWOLANY Powod: %s\n", m.dane.powod);
	}
}

void wyswietlpilkarzy() {
	int i;
	int j;
	int znaleziono;

	printf("\n=== LISTA PILKARZY (%d/20) ===\n", liczbapilkarzy);
	if (liczbapilkarzy == 0) {
		printf("Brak pilkarzy\n");
		return;
	}
	for (i = 0; i < liczbapilkarzy; i++) {
		printf("ID: %d %s %s Wiek: %d Kat: ", pilkarze[i].id, pilkarze[i].imie, pilkarze[i].nazwisko, pilkarze[i].wiek);
		wypiszkategorie(pilkarze[i].kat);
		if (pilkarze[i].iddruzyny == -1) {
			printf(" Druzyna: Brak\n");
		} else {
			znaleziono = 0;
			for (j = 0; j < liczbadruzyn; j++) {
				if (druzyny[j].id == pilkarze[i].iddruzyny) {
					printf(" Druzyna: %s (ID: %d)\n", druzyny[j].nazwa, druzyny[j].id);
					znaleziono = 1;
				}
			}
			if (znaleziono == 0) {
				printf(" Druzyna ID: %d\n", pilkarze[i].iddruzyny);
			}
		}
	}
}

void wczytajpilkarza() {
	struct pilkarz p;

	printf("\n=== DODAWANIE PILKARZA (%d/20) ===\n", liczbapilkarzy);
	if (liczbapilkarzy >= 20) {
		printf("Zle podanie danych\n");
		return;
	}

	p.id = nastepneidp;
	p.iddruzyny = -1;

	printf("Podaj imie: ");
	scanf("%s", p.imie);
	printf("Podaj nazwisko: ");
	scanf("%s", p.nazwisko);
	printf("Podaj wiek (10-14 Trampkarz, 15-18 Junior, 19+ Senior): ");
	scanf("%d", &p.wiek);

	p.kat = ustalkategorie(p.wiek);
	if (p.kat == -1) {
		printf("Zle podanie danych\n");
		return;
	}

	nastepneidp++;
	pilkarze[liczbapilkarzy] = p;
	liczbapilkarzy++;
	printf("Wykonano poprawnie\n");
}

void edytujpilkarza() {
	int id;
	int i;
	int nowy;
	int nowakat;

	printf("\n=== EDYCJA PILKARZA ===\n");
	if (liczbapilkarzy == 0) {
		printf("Zle podanie danych\n");
		return;
	}
	wyswietlpilkarzy();
	printf("Podaj ID pilkarza: ");
	scanf("%d", &id);

	for (i = 0; i < liczbapilkarzy; i++) {
		if (pilkarze[i].id == id) {
			printf("Podaj nowe imie: ");
			scanf("%s", pilkarze[i].imie);
			printf("Podaj nowe nazwisko: ");
			scanf("%s", pilkarze[i].nazwisko);
			printf("Podaj nowy wiek: ");
			scanf("%d", &nowy);

			nowakat = ustalkategorie(nowy);
			if (nowakat == -1) {
				printf("Zle podanie danych\n");
				return;
			}
			if (pilkarze[i].iddruzyny != -1 && nowakat != pilkarze[i].kat) {
				printf("Zle podanie danych\n");
				return;
			}
			pilkarze[i].wiek = nowy;
			pilkarze[i].kat = nowakat;
			printf("Wykonano poprawnie\n");
			return;
		}
	}
	printf("Zle podanie danych\n");
}

void usunpilkarza() {
	int id;
	int i;
	int j;

	printf("\n=== USUWANIE PILKARZA ===\n");
	if (liczbapilkarzy == 0) {
		printf("Zle podanie danych\n");
		return;
	}
	wyswietlpilkarzy();
	printf("Podaj ID pilkarza: ");
	scanf("%d", &id);

	for (i = 0; i < liczbapilkarzy; i++) {
		if (pilkarze[i].id == id) {
			if (pilkarze[i].iddruzyny != -1) {
				printf("Zle podanie danych\n");
				return;
			}
			for (j = i; j < liczbapilkarzy - 1; j++) {
				pilkarze[j] = pilkarze[j + 1];
			}
			liczbapilkarzy--;
			printf("Wykonano poprawnie\n");
			return;
		}
	}
	printf("Zle podanie danych\n");
}

void wyswitldruzyny() {
	int i;
	int j;
	int k;

	printf("\n=== LISTA DRUZYN (%d/4) ===\n", liczbadruzyn);
	if (liczbadruzyn == 0) {
		printf("Brak druzyn\n");
		return;
	}
	for (i = 0; i < liczbadruzyn; i++) {
		printf("ID: %d Nazwa: %s Kat: ", druzyny[i].id, druzyny[i].nazwa);
		wypiszkategorie(druzyny[i].kat);
		printf(" Sklad (%d/5): ", druzyny[i].liczbapilkarzy);
		if (druzyny[i].liczbapilkarzy == 0) {
			printf("brak");
		} else {
			for (j = 0; j < druzyny[i].liczbapilkarzy; j++) {
				for (k = 0; k < liczbapilkarzy; k++) {
					if (pilkarze[k].id == druzyny[i].idpilkarzy[j]) {
						printf("%s %s (ID:%d)", pilkarze[k].imie, pilkarze[k].nazwisko, pilkarze[k].id);
						if (j < druzyny[i].liczbapilkarzy - 1) {
							printf(", ");
						}
					}
				}
			}
		}
		printf("\n");
	}
}

void wczytajdruzyne() {
	struct druzyna d;

	printf("\n=== TWORZENIE DRUZYNY (%d/4) ===\n", liczbadruzyn);
	if (liczbadruzyn >= 4) {
		printf("Zle podanie danych\n");
		return;
	}

	d.id = nastepneidd;
	d.liczbapilkarzy = 0;

	printf("Podaj nazwe druzyny: ");
	scanf("%s", d.nazwa);
	printf("Wybierz kategorie (0-Trampkarz, 1-Junior, 2-Senior): ");
	scanf("%d", &d.kat);

	if (d.kat < 0 || d.kat > 2) {
		printf("Zle podanie danych\n");
		return;
	}

	nastepneidd++;
	druzyny[liczbadruzyn] = d;
	liczbadruzyn++;
	printf("Wykonano poprawnie\n");
}

void dodajdodruzyny() {
	int idd;
	int idp;
	int i;
	int d = -1;
	int p = -1;

	printf("\n=== DODAWANIE DO DRUZYNY ===\n");
	if (liczbadruzyn == 0 || liczbapilkarzy == 0) {
		printf("Zle podanie danych\n");
		return;
	}

	wyswitldruzyny();
	wyswietlpilkarzy();

	printf("\nPodaj ID druzyny: ");
	scanf("%d", &idd);
	printf("Podaj ID pilkarza: ");
	scanf("%d", &idp);

	for (i = 0; i < liczbadruzyn; i++) {
		if (druzyny[i].id == idd) {
			d = i;
		}
	}
	for (i = 0; i < liczbapilkarzy; i++) {
		if (pilkarze[i].id == idp) {
			p = i;
		}
	}

	if (d == -1 || p == -1) {
		printf("Zle podanie danych\n");
		return;
	}
	if (pilkarze[p].iddruzyny != -1) {
		printf("Zle podanie danych\n");
		return;
	}
	if (druzyny[d].liczbapilkarzy >= 5) {
		printf("Zle podanie danych\n");
		return;
	}
	if (pilkarze[p].kat != druzyny[d].kat) {
		printf("Zle podanie danych\n");
		return;
	}

	druzyny[d].idpilkarzy[druzyny[d].liczbapilkarzy] = idp;
	druzyny[d].liczbapilkarzy++;
	pilkarze[p].iddruzyny = idd;
	printf("Wykonano poprawnie\n");
}

void usunzdruzyny() {
	int idd;
	int idp;
	int i;
	int j;
	int d = -1;
	int p = -1;

	printf("\n=== USUWANIE Z DRUZYNY ===\n");
	if (liczbadruzyn == 0) {
		printf("Zle podanie danych\n");
		return;
	}
	wyswitldruzyny();

	printf("\nPodaj ID druzyny: ");
	scanf("%d", &idd);
	printf("Podaj ID pilkarza: ");
	scanf("%d", &idp);

	for (i = 0; i < liczbadruzyn; i++) {
		if (druzyny[i].id == idd) {
			d = i;
		}
	}
	for (i = 0; i < liczbapilkarzy; i++) {
		if (pilkarze[i].id == idp) {
			p = i;
		}
	}

	if (d == -1 || p == -1) {
		printf("Zle podanie danych\n");
		return;
	}

	for (i = 0; i < druzyny[d].liczbapilkarzy; i++) {
		if (druzyny[d].idpilkarzy[i] == idp) {
			for (j = i; j < druzyny[d].liczbapilkarzy - 1; j++) {
				druzyny[d].idpilkarzy[j] = druzyny[d].idpilkarzy[j + 1];
			}
			druzyny[d].liczbapilkarzy--;
			pilkarze[p].iddruzyny = -1;
			printf("Wykonano poprawnie\n");
			return;
		}
	}
	printf("Zle podanie danych\n");
}

void zroblige() {
	int i;

	printf("\n=== TWORZENIE LIGI ===\n");
	if (liczbadruzyn == 0) {
		printf("Zle podanie danych\n");
		return;
	}

	printf("Podaj nazwe ligi: ");
	scanf("%s", mojaliga.nazwa);
	printf("Wybierz kategorie (0-Trampkarz, 1-Junior, 2-Senior): ");
	scanf("%d", &mojaliga.kat);

	if (mojaliga.kat < 0 || mojaliga.kat > 2) {
		printf("Zle podanie danych\n");
		return;
	}

	mojaliga.liczbadruzyn = 0;
	mojaliga.liczbameczow = 0;

	for (i = 0; i < liczbadruzyn; i++) {
		if (druzyny[i].kat == mojaliga.kat && mojaliga.liczbadruzyn < 4) {
			mojaliga.iddruzyn[mojaliga.liczbadruzyn] = druzyny[i].id;
			mojaliga.liczbadruzyn++;
		}
	}
	mojaliga.czyutworzona = 1;
	printf("Wykonano poprawnie\n");
}

void utworzmeczeligowe() {
	int i;
	int j;
	int ile = 0;
	int los;
	struct mecz temp;

	printf("\n=== TWORZENIE TERMINARZA ===\n");
	if (mojaliga.czyutworzona == 0) {
		printf("Zle podanie danych\n");
		return;
	}
	if (mojaliga.liczbadruzyn < 2) {
		printf("Zle podanie danych\n");
		return;
	}

	for (i = 0; i < mojaliga.liczbadruzyn; i++) {
		for (j = i + 1; j < mojaliga.liczbadruzyn; j++) {
			if (ile < 6) {
				mojaliga.mecze[ile].iddruzyny1 = mojaliga.iddruzyn[i];
				mojaliga.mecze[ile].iddruzyny2 = mojaliga.iddruzyn[j];
				mojaliga.mecze[ile].stan = 0;
				ile++;
			}
		}
	}
	mojaliga.liczbameczow = ile;

	for (i = 0; i < mojaliga.liczbameczow; i++) {
		los = rand() % mojaliga.liczbameczow;
		temp = mojaliga.mecze[i];
		mojaliga.mecze[i] = mojaliga.mecze[los];
		mojaliga.mecze[los] = temp;
	}

	for (i = 0; i < mojaliga.liczbameczow; i++) {
		mojaliga.mecze[i].id = i + 1;
	}

	printf("Wykonano poprawnie\n");
}

void mecz() {
	int idm;
	int i;
	int akcja;
	int g1;
	int g2;

	printf("\n=== MECZ ===\n");
	if (mojaliga.czyutworzona == 0 || mojaliga.liczbameczow == 0) {
		printf("Zle podanie danych\n");
		return;
	}

	for (i = 0; i < mojaliga.liczbameczow; i++) {
		wypiszmecz(mojaliga.mecze[i], druzyny, liczbadruzyn);
	}

	printf("\nPodaj ID meczu: ");
	scanf("%d", &idm);

	for (i = 0; i < mojaliga.liczbameczow; i++) {
		if (mojaliga.mecze[i].id == idm) {
			if (mojaliga.mecze[i].stan != 0) {
				printf("Zle podanie danych\n");
				return;
			}
			printf("1 - Wpisz wynik, 2 - Odwolaj mecz: ");
			scanf("%d", &akcja);

			if (akcja == 1) {
				printf("Podaj gole pierwszej druzyny: ");
				scanf("%d", &g1);
				printf("Podaj gole drugiej druzyny: ");
				scanf("%d", &g2);
				if (g1 < 0 || g2 < 0) {
					printf("Zle podanie danych\n");
					return;
				}
				mojaliga.mecze[i].stan = 1;
				mojaliga.mecze[i].dane.wynik.gole1 = g1;
				mojaliga.mecze[i].dane.wynik.gole2 = g2;
				if (g1 > g2) {
					mojaliga.mecze[i].dane.wynik.rez1 = 0;
				} else if (g1 < g2) {
					mojaliga.mecze[i].dane.wynik.rez1 = 1;
				} else {
					mojaliga.mecze[i].dane.wynik.rez1 = 2;
				}
				printf("Wykonano poprawnie\n");
			} else if (akcja == 2) {
				printf("Podaj powod odwolania: ");
				scanf("%s", mojaliga.mecze[i].dane.powod);
				mojaliga.mecze[i].stan = 2;
				printf("Wykonano poprawnie\n");
			} else {
				printf("Zle podanie danych\n");
			}
			return;
		}
	}
	printf("Zle podanie danych\n");
}

void wyswietllige() {
	int i;
	int j;

	printf("\n=====\n");
	if (mojaliga.czyutworzona == 0) {
		printf("Brak ligi\n");
		printf("=====\n");
		return;
	}
	printf("Liga: %s Kategoria: ", mojaliga.nazwa);
	wypiszkategorie(mojaliga.kat);
	printf("\nDruzyny (%d/4): ", mojaliga.liczbadruzyn);
	for (i = 0; i < mojaliga.liczbadruzyn; i++) {
		for (j = 0; j < liczbadruzyn; j++) {
			if (druzyny[j].id == mojaliga.iddruzyn[i]) {
				printf("%s ", druzyny[j].nazwa);
			}
		}
	}
	printf("\n===\n");
	printf("Terminarz i wyniki (%d/6):\n", mojaliga.liczbameczow);
	if (mojaliga.liczbameczow == 0) {
		printf("Brak meczow\n");
	} else {
		for (i = 0; i < mojaliga.liczbameczow; i++) {
			wypiszmecz(mojaliga.mecze[i], druzyny, liczbadruzyn);
		}
	}
	printf("=====\n");
}

int main() {
	char wybor = ' ';

	srand(time(NULL));
	mojaliga.czyutworzona = 0;

	while (wybor != '0') {
		printf("\n===== MENU =====\n");
		printf("1. Dodaj pilkarza (%d/20)\n", liczbapilkarzy);
		printf("2. Edytuj pilkarza\n");
		printf("3. Usun pilkarza\n");
		printf("4. Wyswietl pilkarzy\n");
		printf("5. Dodaj druzyne (%d/4)\n", liczbadruzyn);
		printf("6. Dodaj pilkarza do druzyny\n");
		printf("7. Usun pilkarza z druzyny\n");
		printf("8. Wyswietl druzyny\n");
		printf("9. Utworz lige\n");
		printf("a. Generuj mecze ligi\n");
		printf("b. Rozegraj lub odwolaj mecz\n");
		printf("c. Wyswietl lige\n");
		printf("0. Koniec\n");
		printf("=====\n");
		printf("Wybor: ");
		scanf(" %c", &wybor);

		switch (wybor) {
			case '1':
				wczytajpilkarza();
				break;
			case '2':
				edytujpilkarza();
				break;
			case '3':
				usunpilkarza();
				break;
			case '4':
				wyswietlpilkarzy();
				break;
			case '5':
				wczytajdruzyne();
				break;
			case '6':
				dodajdodruzyny();
				break;
			case '7':
				usunzdruzyny();
				break;
			case '8':
				wyswitldruzyny();
				break;
			case '9':
				zroblige();
				break;
			case 'a':
				utworzmeczeligowe();
				break;
			case 'b':
				mecz();
				break;
			case 'c':
				wyswietllige();
				break;
			case '0':
				break;
			default:
				printf("Zle podanie danych\n");
				break;
		}
	}

	return 0;
}
