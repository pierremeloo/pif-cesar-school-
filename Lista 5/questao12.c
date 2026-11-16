#include <stdio.h>

void exibeMenu(void);

int main ()
{

    int opcao;

    exibeMenu();
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Direcionando para Cadastro...\n");
            break;
        case 2:
            printf("Direcionando para Listagem...\n");
            break;
        case 3:
            printf("Direcionando para Remocao...\n");
            break;
        case 0:
            printf("Saindo do programa...\n");
            break;
        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}

void exibeMenu(void)
{
    printf("MENU PRINCIPAL\n");
    printf("1 - Cadastrar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("0 - Sair\n");
}
