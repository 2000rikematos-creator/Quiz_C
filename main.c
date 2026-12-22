#include <stdio.h>

int main() {
    int opcao = 1;
    int r;
    int pontos;
    
    // Menu de escolha //
    while (opcao != 0) {
        printf("\n1 - Jogar\n");
        printf("2 - Instrucoes\n");
        printf("0 - Sair\n");
        printf("> ");
        scanf("%d", &opcao);

        while (opcao < 0 | opcao > 2) {
            printf("Opcao invalida. Tentar novamente.\n");
            printf("> ");
            scanf("%d", &opcao);
        }
        // Instruções e regras do jogo // 
        if (opcao == 2) {
            printf("\nResponda as perguntas e escolha das opcoes 1, 2 ou 3. Cada resposta certa vale 1 ponto erradas 0 pontos.\n");
        }
        
        // Inicio do jogo //
        if (opcao == 1) {
            pontos = 0;

        // Pergunta 1 //
            printf("\nPergunta 1/5\n");
            printf("\n1. Qual e a capital de Portugal?\n");
            printf("1 - Funchal\n");
            printf("2 - Lisboa\n");
            printf("3 - Coimbra\n");
            printf("Resposta (1-3):\n");
            printf("> ");
            scanf("%d", &r);
// Intervalo das escolhas //
while (r < 1 | r > 3) {
                printf("Opcao invalida. Escolha 1, 2 ou 3:\n");
                scanf("%d", &r);

            }
            // Resposta correta //
            if (r == 2) {
                printf("Upiii....Acertaste!\n");
                pontos = pontos + 1;
            } else {
                printf("Upss....Resposta Errada!\n");

            }

        // Pergunta 2 //            
            printf("\nPergunta 2/5\n");
            printf("\n2. Qual o nome do primeiro Rei de Portugal?\n");
            printf("1 - Dom Afonso Henriques\n");
            printf("2 - Dom Joao 1\n");
            printf("3 - Luis 3\n");
            printf("Resposta (1-3):\n");
            printf("> ");
            scanf("%d", &r);
// Intervalo das escolhas //
while (r < 1 | r > 3) {
                printf("Opcao invalida. Escolha 1, 2 ou 3:\n");
                scanf("%d", &r);

            }
            // Resposta correta //
            if (r == 1) {
                printf("Upiii....Acertaste!\n");
                pontos = pontos + 1;
            } else {
                printf("Upss....Resposta Errada!\n");

            }

        // Pergunta 3 //
            printf("\nPergunta 3/5\n");
            printf("\n3. Qual o nome do rio que desagua no Porto?\n");
            printf("1 - Rio Mondego\n");
            printf("2 - Rio Tejo\n");
            printf("3 - Rio Douro\n");
            printf("Resposta (1-3):\n");
            printf("> ");
            scanf("%d", &r);
// Intervalo das escolhas //
while (r < 1 | r > 3) {
                printf("Opcao invalida. Escolha 1, 2 ou 3:\n");
                scanf("%d", &r);

            }
            // Resposta correta //
            if (r == 3) {
                printf("Upiii....Acertaste!\n");
                pontos = pontos + 1;
            } else {
                printf("Upss....Resposta Errada!\n");

            }

        // Pergunta 4 //
            printf("\nPergunta 4/5\n");
            printf("\n4. Quem descobriu o caminho maritimo para a India?\n");
            printf("1 - Vasco da Gama\n");
            printf("2 - Diogo Cao\n");
            printf("3 - Capitão Fausto\n");
            printf("Resposta (1-3):\n");
            printf("> ");
            scanf("%d", &r);
// Intervalo das escolhas //
while (r < 1 | r > 3) {
                printf("Opcao invalida. Escolha 1, 2 ou 3:\n");
                scanf("%d", &r);

            }
            // Resposta correta //
            if (r == 1) {
                printf("Upiii....Acertaste!\n");
                pontos = pontos + 1;
            } else {
                printf("Upss....Resposta Errada!\n");

            }

        // Pergunta 5 //
            printf("\nPergunta 5/5\n");
            printf("\n5. Qual o nome do Presidente da Republica em 2026?\n");
            printf("1 - António José Seguro\n");
            printf("2 - Cavaco Silva\n");
            printf("3 - Mrcelo Rebelo de Sousa\n");
            printf("Resposta (1-3):\n");
            printf("> ");
            scanf("%d", &r);
// Intervalo das escolhas //
while (r < 1 | r > 3) {
                printf("Opcao invalida. Escolha 1, 2 ou 3:\n");
                scanf("%d", &r);

            }
            // Resposta correta //
            if (r == 1) {
                printf("Upiii....Acertaste!\n");
                pontos = pontos + 1;
            } else {
                printf("Upss....Resposta Errada!\n");
            }

            printf("\nResultado: %d/5 respostas corretas.\n", pontos);
        }
    }

    return 0;
}