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

    // Bispo -> Movimento de 5 casas na diagonal para cima e à direita.
    int b = 1;
    while (b <= bispo)
    {
        printf("Cima, Direita\n");
        b++;
    }

    // Rainha -> Movimento 8 casas para a esquerda.
    int r = 1;
    do
    {
        printf("Esquerda\n");
        r++;
    } while (r <= rainha);

    return 0;
}
