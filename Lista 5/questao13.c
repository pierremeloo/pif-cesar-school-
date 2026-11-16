#include <stdio.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main ()
{

    int opcao;
    float valor1;
    float valor2;
    float resultado;

    printf("CALCULADORA\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);

    printf("Digite o primeiro valor: ");
    scanf("%f", &valor1);
    printf("Digite o segundo valor: ");
    scanf("%f", &valor2);

    switch (opcao) {
        case 1:
            resultado = soma(valor1, valor2);
            printf("Resultado: %.2f\n", resultado);
            break;
        case 2:
            resultado = subtrai(valor1, valor2);
            printf("Resultado: %.2f\n", resultado);
            break;
        case 3:
            resultado = multiplica(valor1, valor2);
            printf("Resultado: %.2f\n", resultado);
            break;
        case 4:
            if (valor2 != 0) {
                resultado = divide(valor1, valor2);
                printf("Resultado: %.2f\n", resultado);
            } else {
                printf("Erro: nao eh possivel dividir por zero.\n");
            }
            break;
        default:
            printf("Operacao invalida!\n");
    }

    return 0;
}

float soma(float a, float b)
{
    return a + b;
}

float subtrai(float a, float b)
{
    return a - b;
}

float multiplica(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}
