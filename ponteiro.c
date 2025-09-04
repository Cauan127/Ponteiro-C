#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Node: struct que vai receber o dado e o proximo dado.
typedef struct Pessoa{

char nome[50];
struct Pessoa *proxima_Pessoa;

}pessoa;


pessoa* adicionarPessoa(char nome_proximo[50]){

pessoa *nova_pessoa = (pessoa*) malloc(sizeof(pessoa));
 if(nova_pessoa == NULL){
  printf("Erro de alocacao de memoria!");
  exit(1);
 }

strcpy(nova_pessoa->nome,nome_proximo);
nova_pessoa->proxima_Pessoa = NULL;
return nova_pessoa;

}

void comecoLista(pessoa **lista ,char nome_proximo[50]){
pessoa *nova_pessoa = adicionarPessoa(nome_proximo);
nova_pessoa->proxima_Pessoa = *lista;
*lista = nova_pessoa;
}

void fimLista(pessoa **lista, char nome_proximo[50]){
pessoa *nova_pessoa = adicionarPessoa(nome_proximo);
if(*lista == NULL){
*lista = nova_pessoa;
}else{
pessoa *temporario = *lista;
while(temporario->proxima_Pessoa != NULL){
temporario = temporario->proxima_Pessoa;
    }
temporario->proxima_Pessoa = nova_pessoa;
  }
}


void imprimir(pessoa *lista){
while(lista != NULL){

printf("\nNome: %s", lista->nome);
lista = lista->proxima_Pessoa;
printf("\n---------------");
}
printf("\nNULL - Fim da Lista\n");
}

int main(){

  pessoa *lista = NULL;

  comecoLista(&lista, "Maria");
  comecoLista(&lista, "Jõao");
  fimLista(&lista, "Jorge");

  imprimir(lista);


  return 0;

}