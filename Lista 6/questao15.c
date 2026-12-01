#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main ()
{

    char texto[100];
    int pos;

    printf("Digite uma palavra: ");
    scanf("%s", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    printf("Digite a posicao do caractere a remover: ");
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posicao invalida!\n");
        return 0;
    }

    removeChar(texto, pos);
    printf("Apos remover: %s\n", texto);

    return 0;
}

int meuStrlen(char s[])
{
    int i = 0;

    while (s[i] != '\0') {
        i++;
    }

    return i;
}

void inverte(char s[])
{
    int inicio = 0;
    int fim = meuStrlen(s) - 1;
    char aux;

    while (inicio < fim) {
        aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos)
{
    int i;

    for (i = pos; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}
