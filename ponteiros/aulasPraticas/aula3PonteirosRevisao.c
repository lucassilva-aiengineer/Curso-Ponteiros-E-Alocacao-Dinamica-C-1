#include <stdio.h>



void revisaoGeral(void){

    int a = 1025; 
    int *p;
    
    p = &a;
    printf("Comprimento de um inteiro: %d\n", sizeof(int));
    printf("Endereco de memoria armazenado %d, Valor armazenado pelo endereco de memoria armazenado: %d\n", p, *p);
    printf("Valor armazenado pela Variavel %d\n", a);
    printf("Endereco: %d, valor: %d\n", p+1, *(p+1)); // Imprimimos o próximo byte e depois imprimimos o valor armazenado ao  próximo ponteiro.  

    // Agora vamos criar um ponteiro para carcterer. 
    // e vamos atribuir a este ponteiro o endereco de memoria armazenado pela variável.

    char *p0;

    p0 = (char*)p;  // typecasting - mudança de tipo de dados.  
                    // Os caracteres possuem apenas 1 byte então transformando 
                    // o inteiro em caracter pegamos apenas um byte do inteiro 
                    // e o atribuimos ao caracter.   

    printf("Quantidade de bytes utilizada para armazenar um caracteiro: %d\n", sizeof(char));
    printf("Endereco: %d, valor: %d\n", p0, *p0); 
    printf("Endereco: %d, valor: %d", p0+1, *(p0 + 1));


}


void ponteiroVazio(void){

    int a = 1025;
    int *p; 

    p = &a; 
    printf("Quantidade de memoria ocupada por um inteiro em bytes %d\n", sizeof(int));
    printf("Endereco de memoria do ponteiro: %d valor armazenado pela variavel associada ao ponteiro: %d\n",  p,*p);

    // Um ponteiro de um tipo genérico de dados. 
    // Um ponteiro void, que não posui tipo de dados. 

    void *p0; 
    p0 = p; 

    printf("Endereco: %d", p0); // Associamos o endereco de memoria associado ao primeiro ponteiro ao segundo. 
                                // Não podemos imprimir o valor associado o referecing, porém podemos imprimir o 
                                // endereço de memória associado. 

}   

int main(){

    // revisaoGeral();
    ponteiroVazio();

    return 0; 
}