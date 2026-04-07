#include <stdio.h>

int main() {
    char nome[] = "Maria";
    int idade = 19;
    float media = 7.8f;

    printf("Ficha do aluno\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Media final: %.1f\n", media);

    return 0;
}
