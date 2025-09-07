/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int salario; // Variável para guardar o salário do usuário
    
    // Pede ao usuário para digitar o salário
    printf("Digite o seu salário: ");
    scanf("%d", &salario); // Lê o valor digitado
    
    // Se o salário for até 600, não tem desconto
    if (salario <= 600) {
        
        printf("Seu desconto é Isento");
        
    } else {
        
        // Se o salário for maior que 600 e até 1200, o desconto é de 20%
        if (salario > 600 && salario <= 1200) {
            
            printf("Seu desconto é de %d R$", (salario/100)*20);
            
        } else {
            
            // Se o salário for maior que 1200 e até 2000, o desconto é de 25%
            if (salario > 1200 && salario <= 2000) {
                
                printf("Seu desconto é de %d R$", (salario/100)*25);
                
            } else {
                
                // Se o salário for maior que 2000, o desconto é de 30%
                if (salario > 2000) {
                    
                    printf("Seu desconto é de %d R$", (salario/100)*30);
                    
                }
            }
        }
    }
    
    return 0; // Fim
}
