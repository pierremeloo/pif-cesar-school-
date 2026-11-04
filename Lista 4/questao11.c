#include <stdio.h>

int main ()
{

    int numero1;
    int numero2;
    int numero3;
    int auxiliar;

    printf("Digite tres numeros inteiros diferentes: ");
    scanf("%d %d %d", &numero1, &numero2, &numero3);

    if (numero1 == numero2 || numero1 == numero3 || numero2 == numero3) {
        printf("Os numeros devem ser diferentes para uma ordem estritamente crescente.\\n");
    } else {
        if (numero1 > numero2) {
            auxiliar = numero1;
            numero1 = numero2;
            numero2 = auxiliar;
        }
        if (numero1 > numero3) {
            auxiliar = numero1;
            numero1 = numero3;
            numero3 = auxiliar;
        }
        if (numero2 > numero3) {
            auxiliar = numero2;
            numero2 = numero3;
            numero3 = auxiliar;
        }

        printf("Ordem crescente: %d, %d, %d\\n", numero1, numero2, numero3);
    }

    return 0;
}
