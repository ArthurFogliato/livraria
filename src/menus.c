#include "../include/menus.h"

int menu_principal(){
    int opcao;

    printf("1. cadastros\n");
    printf("2. relatorios\n");
    printf("3. consultas\n");
    printf("0. sair do programa\n");
    printf(":: ");
    scanf("%i", &opcao);

    return opcao;
}

int sub_menu_cadastros(){
    int opcao;


    printf("1. cadastro de clientes\n");
    printf("2. cadastro de livros\n");
    printf("0. voltar ao menu principal\n");
    printf(":: ");
    scanf("%i", &opcao);

    return opcao;
}

int sub_menu_relatorios(){
      int opcao;


    printf("1. relatorio de clientes\n");
    printf("2. relatorio de livros\n");
    printf("3. relatorio de vendas\n");
    printf("4. relatorio de estoque\n");
    printf("0. voltar ao menu principal\n");
    printf(":: ");
    scanf("%i", &opcao);

    return opcao;

}

int sub_menu_consultas(){

}