#include <stdio.h>

typedef struct {
    char alimento[30];
    float peso;
    int calorias;
} Dieta;

int main ()
{

    Dieta refeicao[5];
    int totalCalorias = 0;
    int maisCalorico = 0;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d:\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", refeicao[i].alimento);
        printf("Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%d", &refeicao[i].calorias);
    }

    printf("\nLista de alimentos:\n");
    for (i = 0; i < 5; i++) {
        printf("%s - %.1fg - %d kcal\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
        totalCalorias = totalCalorias + refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[maisCalorico].calorias) {
            maisCalorico = i;
        }
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n", refeicao[maisCalorico].alimento, refeicao[maisCalorico].calorias);

    return 0;
}
