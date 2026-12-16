#include <stdio.h>
#include <stdlib.h>
#define MAX 4
int main() {
	int lewa, prawa = 0;
	int odwazniki[5] = {0, 1, 3, 9, 27};
    int odwaznikilewa[5] = {0};
    int odwaznikiprawa[5] = {0};
	int sumaodwaznikow = 40;
	int i;
	int licznik = 0;
	printf("Podaj wage po lewej stronie: \n");
	scanf(" %d", &lewa);
	int bilans = lewa;
	int liczba = lewa;
	
	for (i = 0; i < 4; i++) {
	    if (bilans == 0) {
        	break;
		}
		if (lewa >= (odwazniki[MAX-i] + prawa) ) {
			odwaznikiprawa[MAX-i] = odwazniki[MAX-i];
			prawa += odwazniki[MAX-i];
			sumaodwaznikow -= odwazniki[MAX-i];
			bilans -= odwazniki[MAX-i];
			licznik += 1;
		}
		else {
			if ((sumaodwaznikow - odwazniki[MAX-i]) < bilans) {
				odwaznikiprawa[MAX-i] = odwazniki[MAX-i];
				prawa += odwazniki[MAX-i];
				sumaodwaznikow -= odwazniki[MAX-i];
				bilans -= odwazniki[MAX-i];
				licznik +=1;
			}
			else {
				
				if (bilans < 0 && (sumaodwaznikow - odwazniki[MAX-i]) < abs(bilans)) {
					odwaznikilewa[MAX-i] = odwazniki[MAX-i];
					lewa += odwazniki[MAX-i];
					sumaodwaznikow -= odwazniki[MAX-i];
					bilans += odwazniki[MAX-i];
					licznik +=1;
					}
					else {
						sumaodwaznikow -= odwazniki[MAX-i];
					}
				}
			}
		}
	printf("Lewa: ");
    int prawda = 1;
    for (i = 1; i <= 4; i++) {
        if (odwaznikilewa[i] != 0) {
            if (!prawda) {
                printf(", ");
            }
            printf("%d", odwaznikilewa[i]);
            prawda = 0;
        }
    }
    if (prawda == 1) {
        printf("brak");
    }
    printf("\n");

    printf("Prawa: ");
    prawda = 1;
    for (i = 1; i <= 4; i++) {
        if (odwaznikiprawa[i] != 0) {
            if (!prawda) {
                printf(", ");
            }
            printf("%d", odwaznikiprawa[i]);
            prawda = 0;
        }
    }
    if (prawda == 1) {
        printf("brak");
    }
    printf("\n");

    printf("Liczba odwaznikow: %d\n", licznik);
    return 0;
}
