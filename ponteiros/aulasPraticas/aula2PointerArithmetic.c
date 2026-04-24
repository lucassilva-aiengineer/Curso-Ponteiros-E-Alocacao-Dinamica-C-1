#include <stdio.h>

// Pointer arithmeric
// Operações aritméticas realizadas com os endereços de memória. 



void revisao(void){


    
    int valorA; 
    valorA = 100; 

    int *p; 

    p = &valorA;

    printf("Pensando na variavel valorA:\n\n");
    printf("Valor armazenado pela variavel: %d\n", valorA);
    printf("Endereco de memoria da variavel:%d\n", &valorA); 


    printf("\n\nPensando no ponteiro\n ");
    
    printf("\nO endereco de memoria da variavel armazenada pelo ponteiro: %d", p);
    printf("\nO valor armazenado pelo endereco de memoria associado ao ponteiro: %d", *p); // Dereferencing
    printf("\nO endereco de memoria do ponteiro: %d", &p);


    *p = 25; 

    printf("\nNovo valor armazenado %d pela variavel\n", valorA); 
    printf("%d", *p);  // Dereferencing



}


void poiterArithmetic(void){

    int a;
    a = 10; 

    int *p; 
    p = &a; 

    // Ponter arithmetic 

    printf("Endereco de memoria armazenado pelo ponteiro: %d\n", p);
    printf("Quantidade de memoria que um int ocupa: %d\n", sizeof(int));
    printf("Proximo endereco de memoria: %d\n", p + 1);  // 2005 + (1 * sizeof(int))


}



int main(void){

    poiterArithmetic();

    return 0;
}

