#include <stddef.h>   // Necessário para o tipo size_t
#include <stdio.h>    // Funções de entrada/saída como printf, fgets
#include <stdlib.h>   // Funções utilitárias (malloc, free, etc.)
#include <string.h>   // Funções para manipulação de strings
#include <ctype.h>    // Funções para manipulação de caracteres
#include <time.h>     // Funções de tempo (se necessário)

#define MAX_PROD 5    // Número máximo de produtos
#define MAX_LOTS 3    // Número máximo de lotes por produto

// --- Estrutura que representa um lote de medicamento ---
typedef struct {
    int id;
    float preco;
    int qtd_restante;
    char validade[11];
    char ultima_atualizacao[50];
} Lote;

// --- Estrutura que representa um produto (medicamento) ---
typedef struct {
    int id;
    char status[10];
    char nome[50];
    char principio_ativo[50];
    char categoria[30];
    char fornecedor[30];
    char ultima_atualizacao[50];
    char indicacao[100];
    Lote lotes[MAX_LOTS];
    int num_lotes;
} Produto;

// --- Funções utilitárias ---
void minuscula(char *str) {
    while (*str) {
        *str = tolower(*str);
        str++;
    }
}

int contemIndicacao(char *indicacao, char *busca) {
    char indicacao_lower[100], busca_lower[100];
    strcpy(indicacao_lower, indicacao);
    strcpy(busca_lower, busca);
    minuscula(indicacao_lower);
    minuscula(busca_lower);
    return strstr(indicacao_lower, busca_lower) != NULL;
}

// --- Função para buscar produtos pela indicação ---
int buscarProdutoPorIndicacao(Produto produtos[], int n, char *busca) {
    int encontrado = 0;
    printf("========================================================\n");
    printf("||                  RESULTADOS DA BUSCA               ||\n");
    printf("========================================================\n\n");

    for (int i = 0; i < n; i++) {
        if (contemIndicacao(produtos[i].indicacao, busca)) {
            encontrado = 1;
            Produto p = produtos[i];
            printf("| %d | %s | %s (%s) | %s | %s | %s |\n",
                p.id, p.status, p.nome, p.principio_ativo, p.categoria, p.fornecedor, p.ultima_atualizacao);
            printf("   >>> Indicação/Utilização: %s\n", p.indicacao);
            printf("-----------------------------------------------------------------\n");
            printf("  | LOTE ID | Preço (R$) | Qtde restante | Validade | Última atualização (Lote) |\n");
            printf("  |---------|------------|---------------|----------|----------------------------|\n");
            for (int j = 0; j < p.num_lotes; j++) {
                Lote l = p.lotes[j];
                printf("  | %7d | %10.2f | %13d | %8s | %s |\n",
                    l.id, l.preco, l.qtd_restante, l.validade, l.ultima_atualizacao);
            }
            printf("-----------------------------------------------------------------\n\n");
        }
    }
    return encontrado;
}

// --- Funções administrativas (placeholders) ---
void incluir_produto() {
    printf("========================================================\n");
    printf("||                INCLUIR NOVO PRODUTO                ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void listar_produtos() {
    printf("========================================================\n");
    printf("||             LISTAGEM DE PRODUTOS E INVENTÁRIO       ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void editar_produto() {
    printf("========================================================\n");
    printf("||                 EDITAR PRODUTO                     ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void excluir_produto_logica() {
    printf("========================================================\n");
    printf("||         EXCLUIR PRODUTO (EXCLUSÃO LÓGICA)          ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void buscar_por_codigo() {
    printf("========================================================\n");
    printf("||           BUSCA DE PRODUTO POR CÓDIGO (ID)         ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void buscar_por_principio_ativo() {
    printf("========================================================\n");
    printf("||       BUSCA DE PRODUTO POR PRINCÍPIO ATIVO         ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

void buscar_por_indicacao() {
    printf("========================================================\n");
    printf("||          BUSCA DE PRODUTO POR INDICAÇÃO            ||\n");
    printf("========================================================\n");
    printf("=====================NÃO IMPLEMENTADO===================\n");
}

// --- Função principal ---
int main() {
    Produto produtos[MAX_PROD] = {
        {1, "ATIVO", "Amoxicilina 500mg", "Amoxicilina", "Antibióticos", "Eurofarma",
         "Atualização 27/11/2025", "Infecções bacterianas",
            {
                {1, 5.50, 90, "31/12/2026", "Atualização 27/11/2025"},
                {2, 6.00, 50, "15/05/2026", "Atualização 27/11/2025"}
            }, 2
        },
        {2, "ATIVO", "Paracetamol 750mg", "Paracetamol", "Analgésicos", "Sanofi",
         "Atualização 27/11/2025", "Dor e febre",
            {
                {3, 3.20, 200, "01/01/2027", "Atualização 27/11/2025"}
            }, 1
        },
        {3, "INATIVO", "Ibuprofeno 600mg", "Ibuprofeno", "Anti-inflamatórios", "AstraZeneca",
         "Atualização 27/11/2025", "Inflamação e dor",
            {}, 0
        },
        {4, "ATIVO", "Omeprazol 20mg", "Omeprazol", "Antiulcerosos", "Pfizer",
         "Atualização 27/11/2025", "Refluxo gastroesofágico",
            {
                {4, 12.00, 120, "30/09/2026", "Atualização 27/11/2025"}
            }, 1
        },
        {5, "ATIVO", "Losartana 50mg", "Losartana", "Antihipertensivos", "Novartis",
         "Atualização 27/11/2025", "Hipertensão arterial",
            {
                {5, 18.50, 75, "15/03/2027", "Atualização 27/11/2025"}
            }, 1
        }
    };

    char busca[100];

    while (1) {
        printf("\nDigite a indicação (ou parte dela) ou 'sair' para encerrar: ");
        fgets(busca, 100, stdin);
        busca[strcspn(busca, "\n")] = 0;

        if (strcmp(busca, "sair") == 0) {
            printf("Encerrando o programa...\n");
            break;
        }

        int resultado = buscarProdutoPorIndicacao(produtos, MAX_PROD, busca);

        if (!resultado) {
            printf("Nenhum produto encontrado para '%s'.\n", busca);
        }
    }

    return 0;
}