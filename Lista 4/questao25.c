#include <stdio.h> 

int main ()
{ 

    int valorPagar; 
    int valorEntregue; 
    int troco; 
    int notas100; 
    int notas50; 
    int notas20; 
    int notas10; 
    int notas5; 
    int notas2; 

    printf("Digite o valor total a pagar: ");
    scanf("%d", &valorPagar);
    printf("Digite o valor entregue pelo cliente: ");
    scanf("%d", &valorEntregue);

    if (valorPagar <= 0 || valorEntregue <= 0) {
        printf("Os valores devem ser positivos.\n");
    } else if (valorEntregue < valorPagar) {
        printf("Erro: valor entregue insuficiente.\n");
    } else {
        troco = valorEntregue - valorPagar;

        if (troco % 2 != 0) {
            printf("Nao eh possivel formar o troco somente com as cedulas informadas.\n");
        } else {
            notas100 = troco / 100;
            troco = troco % 100;
            notas50 = troco / 50;
            troco = troco % 50;
            notas20 = troco / 20;
            troco = troco % 20;
            notas10 = troco / 10;
            troco = troco % 10;
            notas5 = troco / 5;
            troco = troco % 5;
            notas2 = troco / 2;

            printf("Cedulas de R$ 100: %d\n", notas100);
            printf("Cedulas de R$ 50: %d\n", notas50);
            printf("Cedulas de R$ 20: %d\n", notas20);
            printf("Cedulas de R$ 10: %d\n", notas10);
            printf("Cedulas de R$ 5: %d\n", notas5);
            printf("Cedulas de R$ 2: %d\n", notas2);
        }
    }

    return 0;
} 
