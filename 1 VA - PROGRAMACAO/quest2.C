// Nome: Luana Luzia Ferreira de Medeiros
// Compilador: VSCode

#include <stdio.h>
#include <string.h>

int main() {
    char nomeCliente[50];
    int tipoServico, maisServico = 1;
    float valorFinal = 0;

    printf("Cabelereira Leila – Entrada de Dados\n\n");
    printf("Nome do Cliente: ");
    fflush(stdin); 
    fgets(nomeCliente, sizeof(nomeCliente), stdin);

    
    nomeCliente[strcspn(nomeCliente, "\n")] = '\0';

    while (maisServico == 1) {
        printf("Informe o servico realizado (1-Corte/2-Escova/ 3-Hidratacao/4-Coloracao): ");
        scanf("%d", &tipoServico);

        if (tipoServico == 1) valorFinal += 70;
        else if (tipoServico == 2) valorFinal += 50;
        else if (tipoServico == 3) valorFinal += 80;
        else if (tipoServico == 4) valorFinal += 110;
        else printf("Servico invalido\n");

        printf("Foi realizado mais algum servico (1-sim/0-nao)? ");
        scanf("%d", &maisServico);
    }

    printf("\nCabelereira Leila - Resultado\n");
    printf("Cliente: %s\n", nomeCliente);
    printf("Valor a ser pago: R$ %.2f\n", valorFinal);

    return 0;
}
