#include <unistd.h>  // Biblioteca para usar a função write

// Converte um caractere ASCII maiúsculo para minúsculo
int ex_tolower(int c)
{
    // 'A' = 65 e 'Z' = 90 na tabela ASCII
    if (c >= 65 && c <= 90)
        return (c + 32);  // converte para minúsculo adicionando 32
    return (c);  // se não for letra maiúscula, retorna o mesmo caractere
}

int main(void)
{
    char str[] = "Hello, Word";  // string de exemplo
    int i = 0;

    // Percorre a string até encontrar o caractere nulo '\0'
    while (str[i])
    {
        str[i] = ex_tolower(str[i]);  // converte cada caractere
        write(1, &str[i], 1);        // escreve o caractere convertido na saída padrão
        i++;
    }

    write(1, "\n", 1);  // escreve uma nova linha no final
    return (0);         // encerra o programa com sucesso
}
