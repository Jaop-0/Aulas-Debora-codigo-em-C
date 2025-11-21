
#include <stdio.h>

int main()
{
    //imprimir o simbolo de % na tela 
    //int porcentagem;
    
    //printf("Digite um numero inteiro: ");
    //scanf("%d",&porcentagem);
    
    // imprimir ba tela o valor com o simbolo da %
    
    //printf("O produto sofreu um aumento de %d%%\n",porcentagem);
    //para imprimir o simbolo % como texto, digitar %%
    //printf("O desconto foi de 12%%\n");
    
    
    
    //Tamanho de campo
    
    //printf("\n\n");
    
   // printf("O numero impresso é %6d\n",5);
  //  printf("O numero impresso é %6d\n",15);
   // printf("O numero impresso é %6d\n",124);
   // printf("O numero impresso é %6d\n",44);
   // printf("O numero impresso é %6d\n",6441);
   
  // printf("Imprimindo uma tabela\n");
   
   //printf("Lapis     %04d\n",45);
   //printf("Borrachas %04d\n",125);
  // printf("Canetas   %04d\n",2430);
   //printf("Cadernos  %04d\n",12);
   //printf("Fita      %04d\n",12);
   
   
   // IMPRIMIR BASES: 10,8,16 E CARACTERE ASC
   
   //int numero;
   
  // printf("Digite um numero inteiro --> ");
   //scanf("%d",&numero);
   
   
  // printf("O numero na base 10 é: %d\n",numero);
   //printf("O numero na base 8  é: %o\n",numero);
  // printf("O numero na base 16 é: %x\n",numero);
  // printf("O caractere ASC     é: %c\n",numero);
    
    
    float num;
    
    printf("Digite um numero real: ");
    scanf("%f",&num);
    
    printf("O numero digitado foi: %f\n",num);
    printf("O numero digitado foi: %.1f\n",num);
    printf("O numero digitado foi: %.2f\n",num);
    printf("O numero digitado foi: %.0f\n",num);
    printf("O numero digitado foi: %3.2f\n",num);

    return 0;
}