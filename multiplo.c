/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int nmr; // Variável para armazenar o número digitado pelo usuário
    
    // Pede para digitar um número
    printf("Digite um número: ");

    scanf("%d", &nmr); // Lê o valor digitado e guarda em nmr
    
    // Verifica se o número é múltiplo de 3
    if ((nmr % 3) == 0) {
        
        nmr += 1; // Soma 1 ao número
        printf("Multiplo de 3, adicionando uma unidade: %d", nmr);
        
    } else {
        
        nmr -= 1; // Subtrai 1 do número
        printf("Não é multiplo de 3, retirando uma unidade: %d", nmr);
        
    } 
    
    return 0; // Fim
}
