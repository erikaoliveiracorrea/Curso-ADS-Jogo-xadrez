#include <stdio.h>

// Torre -> Movimento de 5 casas a direita (usando for)
void moverTorre(int torre)
{
    for (int i = 1; i <= torre; i++)
    {
        printf("Direita\n");
    }
}

// Bispo -> Movimento de 5 casas na diagonal para cima e à direita (usando while)
void moverBispo(int bispo)
{
    int b = 1;
    while (b <= bispo)
    {
        printf("Cima\n");
        printf("Direita\n");
        b++;
    }
}

// Rainha -> Movimento 8 casas para a esquerda (usando do-while)
void moverRainha(int rainha)
{
    int r = 1;
    do
    {
        printf("Esquerda\n");
        r++;
    } while (r <= rainha);
}

void moverCavalo(){
    // Cavalo -> Movimento em L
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
}


int main()
{

    int torre = 5, bispo = 5, rainha = 8;

    printf("=== Bem Vindo ao Jogo de Xadrez ===\n");

    printf("--- Movimento da Torre ---\n");
    moverTorre(torre);
    printf("\n");

    printf("--- Movimento do Bispo ---\n");
    moverBispo(bispo);
    printf("\n");

    printf("--- Movimento da Rainha ---\n");
    moverRainha(rainha);
    printf("\n");

    printf("--- Movimento do Cavalo ---\n");
    moverCavalo();
    printf("\n");

   
    return 0;
}
