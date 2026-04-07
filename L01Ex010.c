#include <stdio.h>

int main() {
    char produto[] = "Caderno";
    float preco = 24.90f;
    int quantidade = 15;

    printf("Produto: %s\n", produto);
    printf("Preco: R$ %.2f\n", preco);
    printf("Quantidade em estoque: %d\n", quantidade
);

    return 0;
}
