#include <stdio.h> 

int main ()
{ 

    int mes; 
    int ano; 
    int quantidadeDias; 
    char *nomeMes; 

    printf("Digite o numero do mes: ");
    scanf("%d", &mes);
    printf("Digite o ano: ");
    scanf("%d", &ano);

    switch (mes) {
        case 1:
            nomeMes = "janeiro";
            quantidadeDias = 31;
            break;
        case 2:
            nomeMes = "fevereiro";
            if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0)) {
                quantidadeDias = 29;
            } else {
                quantidadeDias = 28;
            }
            break;
        case 3:
            nomeMes = "marco";
            quantidadeDias = 31;
            break;
        case 4:
            nomeMes = "abril";
            quantidadeDias = 30;
            break;
        case 5:
            nomeMes = "maio";
            quantidadeDias = 31;
            break;
        case 6:
            nomeMes = "junho";
            quantidadeDias = 30;
            break;
        case 7:
            nomeMes = "julho";
            quantidadeDias = 31;
            break;
        case 8:
            nomeMes = "agosto";
            quantidadeDias = 31;
            break;
        case 9:
            nomeMes = "setembro";
            quantidadeDias = 30;
            break;
        case 10:
            nomeMes = "outubro";
            quantidadeDias = 31;
            break;
        case 11:
            nomeMes = "novembro";
            quantidadeDias = 30;
            break;
        case 12:
            nomeMes = "dezembro";
            quantidadeDias = 31;
            break;
        default:
            printf("Mes invalido!\n");
            return 0;
    }

    printf("%s possui %d dias.\n", nomeMes, quantidadeDias);

    return 0;
} 
