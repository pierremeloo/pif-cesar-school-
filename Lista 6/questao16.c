#include <stdio.h>
#include <string.h>

int main ()
{

    char senha[] = "c@esar2026";
    char digitada[50];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        scanf("%s", digitada);

        if (strlen(digitada) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres!\n");
            continue;
        }

        tentativas++;

        if (strcmp(digitada, senha) == 0) {
            liberado = 1;
            break;
        }

        printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
    }

    if (liberado == 1) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}
