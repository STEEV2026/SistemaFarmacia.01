#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "categorias.h"
#include "utilidades.h"
#include "dados.h"

void incluir_categoria() {
    clear_screen();
    printf("========================================================\n");
    printf("||              INCLUIR NOVA CATEGORIA                ||\n");
    printf("========================================================\n");
    
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void listar_categorias() {
    clear_screen();
    printf("========================================================\n");
    printf("||             LISTAGEM DE CATEGORIAS                 ||\n");
    printf("========================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void editar_categoria() {
    clear_screen();
    printf("========================================================\n");
    printf("||               EDITAR CATEGORIA                     ||\n");
    printf("========================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void excluir_categoria_logica() {
    clear_screen();
    printf("========================================================\n");
    printf("||         EXCLUIR CATEGORIA (EXCLUSÃO LÓGICA)        ||\n");
    printf("========================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void menu_categoria() {
    int opcao;
    int is_admin = is_admin_user();

    do {
        clear_screen();
		printf("========================================================\n");
		printf("||                GERENCIAR CATEGORIAS                ||\n");		
		printf("|| %-50s ||\n", is_admin ? "ADMINISTRADOR (Acesso Total)" : "SIMPLES (Apenas Leitura)");		
		printf("========================================================\n");		
		
		printf("|| [1] %-46s ||\n", is_admin ? "INCLUIR CATEGORIA" : "INCLUIR CATEGORIA (APENAS ADMIN)");
		printf("|| [2] %-46s ||\n", "LISTAR CATEGORIAS");
		printf("|| [3] %-46s ||\n", is_admin ? "EDITAR CATEGORIA" : "EDITAR CATEGORIA (APENAS ADMIN)");
		printf("|| [4] %-46s ||\n", is_admin ? "EXCLUIR CATEGORIA" : "EXCLUIR CATEGORIA (APENAS ADMIN)");
		printf("|| [0] %-46s ||\n", "VOLTAR AO MENU ANTERIOR");
		
		printf("========================================================\n");
        printf(">> Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) { 
            opcao = -1; 
            flush_input(); 
        }
        clear_screen();

        switch (opcao) {
            case 1: 
            case 3: 
            case 4: 
                if (is_admin) {
                    if (opcao == 1) incluir_categoria();
                    else if (opcao == 3) editar_categoria();
                    else excluir_categoria_logica();
                } else {
                    printf("Acesso negado. Apenas Administradores podem realizar operações de escrita.\n");
                }
                break;
            case 2: 
                listar_categorias();
                break;
            case 0: 
                printf("Voltando ao Menu Cadastros Base...\n"); 
                break;
            default: 
                printf("Opção inválida.\n");
        }

        if (opcao != 0) {
            printf("\nPressione ENTER para continuar...");
            flush_input();
            getchar();
        }
    } while (opcao != 0);
}