#include <stdio.h>


void testePonteiros(){

    int a; 
    a = 10; 

    int *P;   // Alocamos um espaço na memória para o ponteiro 
    P = &a;  // Apontamos o endereço de memória da variável a a este ponteiro. 
    
    printf("Valor armazenado pela variavel a: %d\n", a); // 10
    printf("Endereco de memoria da variavel a: %d\n", &a); // Endereço de memória de A 
    printf("Endereco de memoria armazenado pelo ponteiro: %d\n", P); // Endereço de memória armazenado pelo ponteiro. 
    printf("Endereco de memoria do ponteiro %d\n", &P); // Endereço de memória ponteiro.   
    printf("Valor armazenado pelo endereco de memoria armazenado pelo ponteiro %d\n", *P);  // Rereferencing 

    // Trocando os valores armazenados por uma variável. 

    *P = 15; //  Dereferencing 

    printf("\nNovo valor armazenado pelo endereco de memoria associado ao ponteiro: %d\n", a); 


    int b = 100;

    *P = b; // Agora estamos apenas fazendo o dereferencing, estamos atribuindo um novo valor ao endereço de memória armazenado 
            // pelo ponteiro. 

    printf("Valor armazenado pelo endereco de memoria associado ao ponteiro: %d\n", *P); 
    printf("Valor armazenado pela variavel a: %d\n", a); 

}

int main(){


    testePonteiros(); 

    return 0; 
}