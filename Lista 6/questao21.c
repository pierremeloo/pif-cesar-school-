#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main ()
{

    Tempo t1;
    Tempo t2;
    Tempo resultado;

    printf("Primeiro tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Segundo tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    resultado = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", resultado.horas, resultado.minutos, resultado.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo soma;

    soma.segundos = a.segundos + b.segundos;
    soma.minutos = a.minutos + b.minutos + soma.segundos / 60;
    soma.segundos = soma.segundos % 60;
    soma.horas = a.horas + b.horas + soma.minutos / 60;
    soma.minutos = soma.minutos % 60;

    return soma;
}
