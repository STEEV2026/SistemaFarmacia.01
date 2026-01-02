#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "fornecedores.h"
#include "utilidades.h"
#include "dados.h"

void incluir_fornecedor() {
    clear_screen();
    printf("========================================================\n");
    printf("||              INCLUIR NOVO FORNECEDOR               ||\n");
    printf("========================================================\n");
    
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void listar_fornecedores() {
    clear_screen();
    printf("========================================================================\n");
    printf("||                      LISTAGEM DE FORNECEDORES                      ||\n");
    printf("========================================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void editar_fornecedor() {
    clear_screen();
    printf("========================================================\n");
    printf("||               EDITAR FORNECEDOR                    ||\n");
    printf("========================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void excluir_fornecedor_logica() {
    clear_screen();
    printf("========================================================\n");
    printf("||        EXCLUIR FORNECEDOR (EXCLUSÃO LÓGICA)        ||\n");
    printf("========================================================\n");

    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void menu_fornecedor() {
    int opcao;
    int is_admin = is_admin_user();

    do {
        clear_screen();
        printf("========================================================\n");
        printf("||           GERENCIAR FORNECEDORES                   ||\n");
        printf("|| %-50s ||\n", is_admin ? "ADMINISTRADOR (Acesso Total)" : "SIMPLES (Apenas Leitura)");		
		printf("========================================================\n");
		
        printf("|| [1] %-46s ||\n", is_admin ? "INCLUIR FORNECEDOR" : "INCLUIR FORNECEDOR (APENAS ADMIN)");
		printf("|| [2] %-46s ||\n", "LISTAR FORNECEDORES");
		printf("|| [3] %-46s ||\n", is_admin ? "EDITAR FORNECEDOR" : "EDITAR FORNECEDOR (APENAS ADMIN)");
		printf("|| [4] %-46s ||\n", is_admin ? "EXCLUIR FORNECEDOR" : "EXCLUIR FORNECEDOR (APENAS ADMIN)");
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
                    if (opcao == 1) incluir_fornecedor();
                    else if (opcao == 3) editar_fornecedor();
                    else excluir_fornecedor_logica();
                } else {
                    printf("Acesso negado. Apenas Administradores podem realizar operações de escrita.\n");
                }
                break;
            case 2: 
                listar_fornecedores();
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