#include <stdio.h>
#include <math.h> 

int main ()
{

    float numero1;
    float numero2;
    float resultado;
    char operacao;

    printf("Digite a operacao (+, -, *, / ou ^): ");
    scanf(" %c", &operacao);
    printf("Digite o primeiro numero: ");
    scanf("%f", &numero1);
    printf("Digite o segundo numero: ");
    scanf("%f", &numero2);

    switch (operacao) {
        case '+':
            resultado = numero1 + numero2;
            printf("Resultado: %.2f\\n", resultado);
            break;
        case '-':
            resultado = numero1 - numero2;
            printf("Resultado: %.2f\\n", resultado);
            break;
        case '*':
            resultado = numero1 * numero2;
            printf("Resultado: %.2f\\n", resultado);
            break;
        case '/':
            if (numero2 != 0) {
                resultado = numero1 / numero2;
                printf("Resultado: %.2f\\n", resultado);
            } else {
                printf("Erro: nao eh possivel dividir por zero.\\n");
            }
            break;
        case '^':
            resultado = pow(numero1, numero2);
            printf("Resultado: %.2f\\n", resultado);
            break;
        default:
            printf("Operacao invalida!\\n");
    }

    return 0;
}
