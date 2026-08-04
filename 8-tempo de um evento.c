#include <stdio.h>
 
int main() {
 
    int dia1,hora1,minuto1,segundo1;
    int dia2,hora2,minuto2,segundo2;
    int diaInicio,diaFim,diferenca;
    int dias,horas,minutos,segundos;

    scanf("Dia %i",&dia1);
    scanf("%d : %d : %d",&hora1,&minuto1,&segundo1);
    scanf(" Dia %i",&dia2);
    scanf("%d : %d : %d",&hora2,&minuto2,&segundo2);

    diaInicio = (dia1 * 86400) + (hora1 * 3600) + (minuto1 * 60) + segundo1;
    diaFim = (dia2 * 86400) + (hora2 * 3600) + (minuto2 * 60) + segundo2;

    diferenca = diaFim - diaInicio;

    dias = diferenca / 86400;
    horas = diferenca % 86400 / 3600;
    minutos = ((diferenca % 86400) % 3600) / 60;
    segundos = ((diferenca % 86400) % 3600) % 60;

    printf("%d dia(s)\n",dias);
    printf("%d hora(s)\n",horas);
    printf("%d minuto(s)\n",minutos);
    printf("%d segundo(s)\n",segundos);
 
    return 0;
}