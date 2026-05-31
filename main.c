#include <stdio.h>
#include <stdlib.h> 

int main() {
    float reais = 0, resultado = 0;
    int moeda = 1;
    int opcao = 0;
    int continuar = 1;

    float btc = 350000.00;   
    float eth = 18000.00;    
    float sol = 650.00;      

    while (continuar) {
        system("clear"); 

        printf("-----------------------------------------------\n");
        printf("|         CONVERSOR DE CRIPTOMOEDAS           |\n");
        printf("-----------------------------------------------\n");
        printf("|                                             |\n");
        printf("| Valor em reais: R$ %.2f                     |\n", reais);
        printf("| Moeda escolhida: ");
        if (moeda == 1)
            printf("Bitcoin (BTC)\n");
        else if (moeda == 2)
            printf("Ethereum (ETH)\n");
        else if (moeda == 3)
            printf("Solana (SOL)\n");
        printf("| Resultado: %.8f                             |\n", resultado);
        printf("|                                             |\n");
        printf("-----------------------------------------------\n");
        printf("| 1 - Digitar valor em reais                  |\n");
        printf("| 2 - Escolher moeda                          |\n");
        printf("| 3 - Converter                               |\n");
        printf("| 4 - Sair                                    |\n");
        printf("-----------------------------------------------\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Digite o valor em reais: ");
                scanf("%f", &reais);
                break;
            case 2:
                printf("Escolha a moeda: 1-Bitcoin 2-Ethereum 3-Solana\n");
                scanf("%d", &moeda);
                if (moeda < 1 || moeda > 3) moeda = 1;
                break;
            case 3:
                if (moeda == 1)
                    resultado = reais / btc;
                else if (moeda == 2)
                    resultado = reais / eth;
                else if (moeda == 3)
                    resultado = reais / sol;
                break;
            case 4:
                continuar = 0;
                break;
            default:
                printf("Opção inválida!\n");
        }
    }

    printf("Conversor encerrado. Obrigado!\n");
    return 0;
}
