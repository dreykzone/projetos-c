#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

void print_initial_text(void);
void print_menu(void);
int gerar_apostas(int n);
int conferir_pontuacao(int resultado[], int tamanho);

int main(void) {

    int opcao = 0;
    int n = 0;
    int resultado[15];
    srand(time(NULL));

    print_initial_text();

    while(opcao!=3) {
        print_menu();
        scanf("%i", &opcao);
        switch (opcao) {
            case 1:
                printf("Digite o numero de apostas: \n");
                scanf("%i", &n);
                gerar_apostas(n);
                break;
            case 2:
                printf("Digite o resultado oficial da loteria: \n");
                for (int i = 0; i<15; i++) {
                    scanf("%i", &resultado[i]);
                }
                conferir_pontuacao(resultado, 15);
                break;
            case 3:
                printf("Saindo...\n");
                break;
            default:
                printf("Digite uma opcao valida\n");
                continue;
        }
    }

    return 0;
}

void print_initial_text(void) {
    printf("------------Lotofacil------------\n");
    printf("Somente apostas de 15 numeros\n");
    printf("Somente escolha numeros de 1 a 25\n");
    printf("----------------------------------\n");
}

void print_menu(void) {
    printf("Menu:\n");
    printf("1: Gerar Apostas\n");
    printf("2: Conferir Pontuação\n");
    printf("3: Sair\n");
}

int gerar_apostas(int n) {
    int random_number = 0;
    FILE *file = fopen("apostas.txt", "w");
    if (file==NULL) {
        return 1;
    }
    int vetor_auxiliar[15];
    int cont = 0;
    for(int i = 0; i<n; i++) {
        for (int j = 0; j<15; j++) {
            if (j == 0) {
                random_number = rand()%(25-1+1)+1;
                vetor_auxiliar[j] = random_number;
                printf("%i ", random_number);
                fprintf(file, "%i ", random_number);
            } else {
                while(true) {
                    random_number = rand()%(25-1+1)+1;
                    for (int l = 0; l<=j-1; l++) {
                        if (random_number==vetor_auxiliar[l]) {
                            cont++;
                        }
                    }
                    if (cont>0) {
                        cont = 0;
                        continue;
                    } else {
                        vetor_auxiliar[j] = random_number;
                        printf("%i ", random_number);
                        fprintf(file, "%i ", random_number);
                        break;
                    }
                }
            }
        }
        printf("\n");
        fprintf(file, "\n");
    }
    fclose(file);
    return 0;
}

int conferir_pontuacao(int resultado[], int tamanho) {

    int numero = 0;
    int h = 0;
    int cont_pontos = 0;
    FILE *file = fopen("apostas.txt", "r");
    if (file==NULL) {
        return 1;
    }
    char linha[256];
    while (fgets(linha, sizeof(linha), file) != NULL) {
        printf("%s", linha);
        h = 0;
        numero = 0;
        while (linha[h]!='\0') {
            if (linha[h]!=32) {
                numero = numero * 10 + (linha[h]-'0');
            } else {
                for(int i = 0; i<15; i++) {
                    if (numero==resultado[i]) {
                        cont_pontos++;
                    }
                }
                numero = 0;
            }
            h++;
        }
        printf("A quantidade de pontos foi %i\n", cont_pontos);
        cont_pontos = 0;
    }

    fclose(file);

    return 0;
}