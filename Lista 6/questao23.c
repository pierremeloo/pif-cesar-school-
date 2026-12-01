#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v);

int main ()
{

    Veiculo v;
    int minutos;
    int horasCobradas;
    float valor;

    printf("Digite a placa: ");
    scanf("%s", v.placa);
    printf("Horario de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Horario de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = tempoPermanencia(v);

    if (minutos <= 0) {
        printf("Horario de saida invalido!\n");
        return 0;
    }

    horasCobradas = minutos / 60;
    if (minutos % 60 != 0) {
        horasCobradas++;
    }

    valor = horasCobradas * 5.0;

    printf("Placa: %s\n", v.placa);
    printf("Tempo de permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int tempoPermanencia(Veiculo v)
{
    int entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int saida = v.saida.hora * 60 + v.saida.minuto;

    return saida - entrada;
}
