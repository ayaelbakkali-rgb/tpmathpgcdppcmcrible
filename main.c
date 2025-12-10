#include <stdio.h>
int main() {

int N;
printf("\n________MENU________ \n");
printf("1-calculez le PGCD de deux nombres et Equation diophantienne\n" );
printf("2-Calculez le PPCM\n" );
printf("3-le crible d'Etosthene\n" );
printf("Entrez un nombre:\n");
scanf("%d", &N);
if(N == 1){
    int a, b, c;
    int r[20], q[20];
    int i = 0;

    printf("Donner a : ");
    scanf("%d", &a);
    printf("Donner b : ");
    scanf("%d", &b);

    int a0 = a, b0 = b;
    printf("\n--- ALGORITHME D'EUCLIDE ---\n");

    r[0] = a;
    r[1] = b;

    while (r[i + 1] != 0) {
        q[i] = r[i] / r[i + 1];
        r[i + 2] = r[i] - q[i] * r[i + 1];

        printf("%d = %d * %d + %d\n",
               r[i], q[i], r[i + 1], r[i + 2]);
        i++;
    }

    int n = i;
    int pgcd = r[n];

    printf("\nPGCD(%d , %d) = %d\n", a0, b0, pgcd);
    printf("\nDonner c : ");
    scanf("%d", &c);

    if (c % pgcd != 0) {
        printf("\n Pas de solutions car %d ne divise pas %d\n", pgcd, c);
        return 0;
    }

    printf("\n L'equation %dx + %dy = %d admet des solutions\n", a0, b0, c);

    printf("\n--- ALGORITHME D'EUCLIDE ETENDU---\n");

    int x[20], y[20];
    x[n] = 1;
    y[n] = 0;

    printf("%d = %d * %d + %d * %d\n",
           pgcd, x[n], r[n], y[n], r[n + 1]);

    for (i = n - 1; i >= 0; i--) {
        x[i] = y[i + 1];
        y[i] = x[i + 1] - q[i] * y[i + 1];

        printf("%d = %d * %d + %d * %d\n",
               pgcd, x[i], r[i], y[i], r[i + 1]);
    }

    int x0 = x[0];
    int y0 = y[0];

    int k = c / pgcd;
    int xp = x0 * k;
    int yp = y0 * k;

    printf("\n--- Solution particuliere ---\n");
    printf("%d = %d*(%d) + %d*(%d)\n", c, xp, a0, yp, b0);
    printf("x0 = %d , y0 = %d\n", xp, yp);
    printf("\n--- Solutions generales ---\n");
    printf("X = %d + %d*t\n", xp, b0 / pgcd);
    printf("Y = %d - %d*t\n", yp, a0 / pgcd);
    printf("avec t est un entier \n");


}
if(N == 2){

    int a, b;
    int x, y, r;
    int pgcd, ppcm;
    printf("Entrez le premier nombre : ");
    scanf("%d", &a);
    printf("Entrez le deuxieme nombre : ");
    scanf("%d", &b);

    x = a;
    y = b;

    while (y != 0) {
        r = x % y;
        x = y;
        y = r;
    }

    pgcd = x;
    ppcm = (a * b) / pgcd;
    printf("Le PPCM de %d et %d est : %d\n", a, b, ppcm);

}
if(N == 3){
    int p, i, j;

    printf("Donner un entier p: ");
    scanf("%d", &p);

    int prime[p + 1];

    for (i = 0; i <= p; i++) {
        prime[i] = 1;
    }

    prime[0] = prime[1] = 0;

    for (i = 2; i * i <= p; i++) {
        if (prime[i] == 1) {
            for (j = i * i; j <= p; j += i) {
                prime[j] = 0;
            }
        }
    }
    printf("\nNombres premiers entre 2 et %d :\n", p);
    for (i = 2; i <= p; i++) {
        if (prime[i] == 1) {
            printf("%d ", i);
        }
    }

    printf("\n");

}
return 0;
}


