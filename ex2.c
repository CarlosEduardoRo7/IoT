/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int idade; // Declara uma variável inteira para guardar a idade como inteiro
    
    // Pede ao usuário para digitar a idade
    printf("Digite a sua idade: ");

    scanf("%d", &idade); // Lê o valor digitado e armazena na variável idade
    
    // Verifica se a idade é maior ou igual a 65
    if (idade >= 65) {
        
        printf("Você é um idoso, possuindo %d anos", idade);

    } else {
        
        // Se não for idoso, verifica se é maior ou igual a 18
        if (idade >= 18) {
            
            printf("Você é maior de idade, possuindo %d anos", idade);
            
        } else {
            
            // Se não for nenhuma das opções acima, então é menor de idade
            printf("Você é menor de idade, possuindo %d anos", idade);
            
        }
    }

    return 0; // Fim
}

