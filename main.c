#include <stdio.h>
#include "pessoa.h"

int main() {
    char nome[50];
    int idade;
    
    printf("Digite o nome: ");
    fgets(nome, 50, stdin);
    int i = 0;
    while (nome[i] != '\0') {
        if (nome[i] == '\n') {
            nome[i] = '\0';
            break;
        }
        i++;
    }
    
    printf("Digite a idade: ");
    scanf("%d", &idade);
    
    Pessoa pessoa = criarPessoa(nome, idade);
    mostrarPessoa(pessoa);
    
    return 0;
}