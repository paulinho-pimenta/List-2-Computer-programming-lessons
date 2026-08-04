#include <stdio.h>

int main() {

    float n;
    int nota100,nota50,nota20,nota10,nota5,nota2;
    int moeda1,moeda0_50,moeda0_25,moeda0_10,moeda0_05,moeda0_1;

    scanf("%f", &n);

    int notas = n * 100 + 0.5;

    nota100 = notas / 10000; notas %= 10000;
    nota50 = notas / 5000; notas %= 5000;
    nota20 = notas / 2000; notas %= 2000;
    nota10 = notas / 1000; notas %= 1000;
    nota5 = notas / 500; notas %= 500;
    nota2 = notas / 200; notas %= 200;

    printf("NOTAS:\n");
    printf("%d nota(s) de R$ 100.00\n", nota100);
    printf("%d nota(s) de R$ 50.00\n" , nota50);
    printf("%d nota(s) de R$ 20.00\n", nota20);
    printf("%d nota(s) de R$ 10.00\n", nota10);
    printf("%d nota(s) de R$ 5.00\n", nota5);
    printf("%d nota(s) de R$ 2.00\n", nota2);

    moeda1 = notas / 100; notas %= 100;
    moeda0_50 = notas / 50; notas %= 50;
    moeda0_25 = notas / 25; notas %= 25;
    moeda0_10 = notas / 10; notas %= 10;
    moeda0_05 = notas / 5; notas %= 5;
    moeda0_1 = notas / 1; notas %= 1;

    printf("MOEDAS:\n");
    printf("%d moeda(s) de R$ 1.00\n", moeda1);
    printf("%d moeda(s) de R$ 0.50\n", moeda0_50);
    printf("%d moeda(s) de R$ 0.25\n", moeda0_25);
    printf("%d moeda(s) de R$ 0.10\n", moeda0_10);
    printf("%d moeda(s) de R$ 0.05\n", moeda0_05);
    printf("%d moeda(s) de R$ 0.01\n", moeda0_1);

    return 0;
}
