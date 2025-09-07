/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int numero1, numero2;  // Declara duas variáveis inteiras para guardar os números
    
    // Pede para o usuário digitar o primeiro número
    printf("Digite o primeiro número: ");

    scanf("%d", &numero1); 
    // Lê e armazena o valor na variável numero1
    
    // Pede para o usuário digitar o segundo número
    printf("Digite o segundo número: ");

    scanf("%d", &numero2); 
    // Lê e armazena o valor na variável numero2
    
    // Faz a soma dos dois números
    int total = numero1 + numero2;
    
    // Verifica se o total é maior que 10
    if (total > 10) {
        
        // Caso seja maior que 10, mostra a soma
        printf("A soma total dos valores e: %d", total);
        
    } else {
        
        // Caso seja menor ou igual a 10, mostra uma mensagem de erro
        printf("Erro, soma dos números é menor que 10, sendo apenas: %d", total );
        
    }

    return 0; // Fim
}

