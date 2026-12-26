#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int valida_numero(int numero);
void limpa_buffer(void);

int main(void) {
    srand((unsigned int)time(NULL));
    char continuar = '\0';

    do {
        int numero_aleatorio = rand() % 100 + 1;
        int tentativas = 0;
        int palpite;

        do {
            palpite = 0;

            while (valida_numero(palpite) != 1) {
                printf("Número entre 1 a 100: ");
                scanf("%d", &palpite);
            }

            tentativas++;

            if (palpite < numero_aleatorio) {
                printf("Digite um número maior\n");
            } else if (palpite > numero_aleatorio) {
                printf("Digite um número menor\n");
            } else {
                printf("Você acertou!\nTentativas %d\n", tentativas);
            }
        } while (palpite != numero_aleatorio);

        while (1) {
            limpa_buffer();

            printf("Deseja continuar? [s/n]: ");
            scanf("%c", &continuar);

            if (continuar == 's' || continuar == 'S') break;
            else if (continuar == 'n' || continuar == 'N') exit(1);
        }
    } while (continuar == 's' || continuar == 'S');
}

int valida_numero(int numero) { return numero >= 1 && numero <= 100 ? 1 : 0; }

void limpa_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
