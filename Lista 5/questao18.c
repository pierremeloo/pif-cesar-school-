#include <stdio.h>

long potencia(int base, int expoente);

int main ()
{

    int base;
    int expoente;

    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);

    if (expoente < 0) {
        printf("O expoente nao pode ser negativo!\n");
        return 0;
    }

    printf("%d elevado a %d eh: %ld\n", base, expoente, potencia(base, expoente));

    return 0;
}

long potencia(int base, int expoente)
{
    // Caso base: qualquer numero elevado a 0 eh 1
    if (expoente == 0) {
        return 1;
    }

    // Passo recursivo: base * base^(expoente - 1)
    return (long) base * potencia(base, expoente - 1);
}
