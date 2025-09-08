#include <stdio.h>

int main()
{

    int torre = 5, bispo = 5, rainha = 8;

    printf("=== Bem Vindo ao Jogo de Xadrez ===\n");

    // Torre -> Movimento de 5 casas a direita
    for (int i = 1; i <= torre; i++)
    {
        printf("Direita\n");
    }

    printf("\n");

    // Bispo -> Movimento de 5 casas na diagonal para cima e à direita.
    int b = 1;
    while (b <= bispo)
    {
        printf("Cima, Direita\n");
        b++;
    }

    printf("\n");

    // Rainha -> Movimento 8 casas para a esquerda.
    int r = 1;
    do
    {
        printf("Esquerda\n");
        r++;
    } while (r <= rainha);

    printf("\n");
    
    //Cavalo -> Movimento em L
    int movimentos_baixo = 2;    // duas casas para baixo
    int movimentos_esquerda = 1; // uma casa para esquerda

    // Loop externo (for) controla os movimentos para baixo
    for (int i = 1; i <= movimentos_baixo; i++)
    {
        printf("Baixo\n");
    }

    // Loop interno (while) controla o movimento para esquerda
    int e = 1;
    while (e <= movimentos_esquerda)
    {
        printf("Esquerda\n");
        e++;
    }

    return 0;
}
