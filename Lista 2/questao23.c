#include <stdio.h>

int main()
{
    int hora, minuto, segundo;
    int duracao;
    int horarioInicial;
    int horarioFinal;
    int horaFinal, minutoFinal, segundoFinal;

    printf("Digite a hora de inicio: ");
    scanf("%d", &hora);

    printf("Digite o minuto de inicio: ");
    scanf("%d", &minuto);

    printf("Digite o segundo de inicio: ");
    scanf("%d", &segundo);

    printf("Digite a duracao em segundos: ");
    scanf("%d", &duracao);

    horarioInicial = hora * 3600 + minuto * 60 + segundo;
    horarioFinal = horarioInicial + duracao;

    horarioFinal = horarioFinal % (24 * 3600);

    horaFinal = horarioFinal / 3600;
    minutoFinal = (horarioFinal % 3600) / 60;
    segundoFinal = horarioFinal % 60;

    printf("Horario de termino: %02d:%02d:%02d", horaFinal, minutoFinal, segundoFinal);

    return 0;
}
