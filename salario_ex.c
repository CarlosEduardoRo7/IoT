/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int cargo = 0; // Variável para o cargo escolhido
    int nmr = 0;   // Variável para o salário atual
    int p = 0;     // Variável para calcular a porcentagem

    // Mostra a tabela de cargos e pede para escolher um
    printf("Tabela de Cargo: \n1 - Auxiliar de escritório \n2 - Secretário(a) \n3 - Cozinheiro(a) \n4 - Entregador(a) \nInfome seu cargo: ");
    scanf("%d", &cargo);

    // Pede o salário atual
    printf("Informe o salário atual: ");
    scanf("%d", &nmr);

    // Calcula 1% do salário
    p = (nmr / 100);
    
    // Caminho determinado pelo cargo com a função "switch"
    switch(cargo) {
	    
	    case (1): // reajuste de 7%
	        printf("Seu salário reajustado é %d R$", p * 7 + nmr);
	        break;
	    
	    case (2): // reajuste de 9%
	        printf("Seu salário reajustado é %d R$", p * 9 + nmr);
	        break;
	    
	    case (3): // reajuste de 5%
	        printf("Seu salário reajustado é %d R$", p * 5 + nmr);
	        break;
	    
	    case (4): // reajuste de 12%
	        printf("Seu salário reajustado é %d R$", p * 12 + nmr);
	        break;
	    
	    default: // Caso o usuário digite um código inválido
	        printf("\nCodigo Inválido\n");
	        return 0;
	}
	
    return 0; // Fim
}

