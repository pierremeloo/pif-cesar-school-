#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main ()
{

    Pedido pedidos[6];
    int quantidade[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};
    int codigo;
    int novoStatus;
    int encontrou = 0;
    int opcao;
    int i;

    for (i = 0; i < 6; i++) {
        printf("Pedido %d:\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
        scanf("%d", &opcao);
        pedidos[i].status = opcao;
    }

    printf("\nCodigo do pedido para mudar o status: ");
    scanf("%d", &codigo);
    printf("Novo status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
    scanf("%d", &novoStatus);

    for (i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codigo) {
            pedidos[i].status = novoStatus;
            encontrou = 1;
        }
    }

    if (encontrou == 0) {
        printf("Pedido nao encontrado!\n");
    }

    for (i = 0; i < 6; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] = total[pedidos[i].status] + pedidos[i].valor;
    }

    printf("\nPENDENTE: %d pedidos - R$ %.2f\n", quantidade[PENDENTE], total[PENDENTE]);
    printf("PAGO: %d pedidos - R$ %.2f\n", quantidade[PAGO], total[PAGO]);
    printf("ENTREGUE: %d pedidos - R$ %.2f\n", quantidade[ENTREGUE], total[ENTREGUE]);

    return 0;
}
