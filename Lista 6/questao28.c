#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro biblioteca[], int *quantidade);
void listarLivros(Livro biblioteca[], int quantidade);
void buscarLivro(Livro biblioteca[], int quantidade);
void emprestarLivro(Livro biblioteca[], int quantidade);
void devolverLivro(Livro biblioteca[], int quantidade);

int main ()
{

    Livro biblioteca[MAX];
    int quantidade = 0;
    int opcao;

    do {
        printf("\nMINI BIBLIOTECA\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Digite uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarLivro(biblioteca, &quantidade);
                break;
            case 2:
                listarLivros(biblioteca, quantidade);
                break;
            case 3:
                buscarLivro(biblioteca, quantidade);
                break;
            case 4:
                emprestarLivro(biblioteca, quantidade);
                break;
            case 5:
                devolverLivro(biblioteca, quantidade);
                break;
            case 0:
                printf("Saindo do programa...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrarLivro(Livro biblioteca[], int *quantidade)
{
    if (*quantidade == MAX) {
        printf("Biblioteca cheia!\n");
        return;
    }

    printf("Titulo: ");
    scanf(" %[^\n]", biblioteca[*quantidade].titulo);
    printf("Autor: ");
    scanf(" %[^\n]", biblioteca[*quantidade].autor);
    printf("Ano: ");
    scanf("%d", &biblioteca[*quantidade].ano);
    biblioteca[*quantidade].disponivel = 1;

    (*quantidade)++;
    printf("Livro cadastrado!\n");
}

void listarLivros(Livro biblioteca[], int quantidade)
{
    int i;

    if (quantidade == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < quantidade; i++) {
        printf("%d. %s - %s (%d) - ", i + 1, biblioteca[i].titulo, biblioteca[i].autor, biblioteca[i].ano);
        if (biblioteca[i].disponivel == 1) {
            printf("Disponivel\n");
        } else {
            printf("Emprestado\n");
        }
    }
}

void buscarLivro(Livro biblioteca[], int quantidade)
{
    char titulo[50];
    int i;

    printf("Titulo a buscar: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < quantidade; i++) {
        if (strcmp(biblioteca[i].titulo, titulo) == 0) {
            printf("Encontrado: %s - %s (%d) - ", biblioteca[i].titulo, biblioteca[i].autor, biblioteca[i].ano);
            if (biblioteca[i].disponivel == 1) {
                printf("Disponivel\n");
            } else {
                printf("Emprestado\n");
            }
            return;
        }
    }

    printf("Livro nao encontrado.\n");
}

void emprestarLivro(Livro biblioteca[], int quantidade)
{
    char titulo[50];
    int i;

    printf("Titulo do livro a emprestar: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < quantidade; i++) {
        if (strcmp(biblioteca[i].titulo, titulo) == 0) {
            if (biblioteca[i].disponivel == 0) {
                printf("Esse livro ja esta emprestado.\n");
            } else {
                biblioteca[i].disponivel = 0;
                printf("Livro emprestado!\n");
            }
            return;
        }
    }

    printf("Livro nao encontrado.\n");
}

void devolverLivro(Livro biblioteca[], int quantidade)
{
    char titulo[50];
    int i;

    printf("Titulo do livro a devolver: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < quantidade; i++) {
        if (strcmp(biblioteca[i].titulo, titulo) == 0) {
            if (biblioteca[i].disponivel == 1) {
                printf("Esse livro nao estava emprestado.\n");
            } else {
                biblioteca[i].disponivel = 1;
                printf("Livro devolvido!\n");
            }
            return;
        }
    }

    printf("Livro nao encontrado.\n");
}
