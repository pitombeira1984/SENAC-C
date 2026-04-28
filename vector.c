#include <unistd.h>  // Biblioteca para usar a função write
#include <stdio.h>   // Biblioteca para usar a função printf

void sc_vector(int *nbr){
    *nbr = 42;  // Atribui o valor 42 ao inteiro apontado por nbr
}

int main(void)
{
    int nbr = 0;  // Declara um inteiro e inicializa com 0

    printf("Before: %d\n", nbr);  // Imprime o valor inicial de nbr
    sc_vector(&nbr);  // Chama a função sc_vector passando o endereço de nbr
    printf("After: %d\n", nbr);  // Imprime o valor de nbr após a chamada da função
    return (0);  // Encerra o programa com sucesso
}