#include <stdio.h>

int main() {
    int senha = 2026;
    int tentativa;
    int tentativas = 0;
    int acertou = 0;

    while (tentativas < 3 && acertou == 0) {
        printf("Digite a senha: ");
        scanf("%d", &tentativa);

        tentativas++;

        if (tentativa == senha) {
            acertou = 1;
        }
    }

    if (acertou == 1) {
        printf("Acesso Concedido!\n");
        printf("Tentativas utilizadas: %d\n", tentativas);
    } else {
        printf("Conta Bloqueada por Segurança!\n");
    }

    return 0;
}
