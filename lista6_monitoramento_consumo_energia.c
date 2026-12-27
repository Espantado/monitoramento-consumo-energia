#include <stdio.h>

// Protótipos das funções
void cadastrar_consumo(float consumo[]);
/*void calcular_total_media(float consumo[]);
void identificar_maior_dia(float consumo[]);
void mostrar_dias_acima_media(float consumo[]);
void verificar_limite(float consumo[]);*/

int main() {
    float consumo[7];
    int opcao;

    do {
        printf("\n====================================================\n");
        printf("       Monitoramento de Consumo de Energia (7 dias) \n");
        printf("====================================================\n");
        printf("1 - Cadastrar consumo diário\n");
        printf("2 - Calcular consumo total e média\n");
        printf("3 - Identificar dia de maior consumo\n");
        printf("4 - Mostrar dias acima da média\n");
        printf("5 - Verificar limite de consumo (Desafio Extra)\n");
        printf("0 - Sair\n");
        printf("Digite uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrar_consumo(consumo);
                break;
            case 2:
                calcular_total_media(consumo);
                break;
            case 3:
                identificar_maior_dia(consumo);
                break;
            case 4:
                mostrar_dias_acima_media(consumo);
                break;
            case 5:
                verificar_limite(consumo);
                break;
            case 0:
                printf("\nA sair do programa...\n");
                break;
            default:
                printf("\nOpção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

// 1. Cadastrar consumo diário para os 7 dias
void cadastrar_consumo(float consumo[]) {
    int i;
    printf("\n--- Cadastro de Consumo Diário ---\n");
    for (i = 0; i < 7; i++) {
        printf("Digite o consumo do Dia %d (kWh): ", i + 1);
        scanf("%f", &consumo[i]);
    }
    printf("Consumos cadastrados com sucesso!\n");
}

void calcular_total_media(float consumo[]) {
    int i;
    float soma, media;
    soma = 0;

    for (i = 0; i < 7; i++) {
        soma += consumo[i];
    }
    media = soma / 7.0;

    printf("\n--- Relatório de Consumo ---\n");
    printf("Consumo total da semana: %.2f kWh\n", soma);
    printf("Média diária de consumo: %.2f kWh\n", media);
}

// 3. Identificar o dia de maior consumo
void identificar_maior_dia(float consumo[]) {
    int i, dia_maior;
    float maior;

    maior = consumo[0];
    dia_maior = 1;

    for (i = 1; i < 7; i++) {
        if (consumo[i] > maior) {
            maior = consumo[i];
            dia_maior = i + 1;
        }
    }

    printf("\n--- Maior Consumo ---\n");
    printf("O dia de maior consumo foi o Dia %d com %.2f kWh.\n", dia_maior, maior);
}

// 4. Mostrar os dias que ficaram acima da média semanal
void mostrar_dias_acima_media(float consumo[]) {
    int i, encontrados;
    float soma, media;

    soma = 0;
    for (i = 0; i < 7; i++) {
        soma += consumo[i];
    }
    media = soma / 7.0;

    encontrados = 0;
    printf("\n--- Dias Acima da Média (%.2f kWh) ---\n", media);
    for (i = 0; i < 7; i++) {
        if (consumo[i] > media) {
            printf("Dia %d: %.2f kWh\n", i + 1, consumo[i]);
            encontrados = 1;
        }
    }

    if (!encontrados) {
        printf("Nenhum dia ultrapassou a média esta semana.\n");
    }
}

// 5. Desafio Extra: Alerta de limite de consumo
void verificar_limite(float consumo[]) {
    int i, ultrapassou;
    float limite;

    ultrapassou = 0;
    printf("\n--- Alerta de Limite de Consumo ---\n");
    printf("Digite o valor limite de kWh permitido para um dia: ");
    scanf("%f", &limite);

    printf("\nResultados da verificação para o limite de %.2f kWh:\n", limite);
    for (i = 0; i < 7; i++) {
        if (consumo[i] > limite) {
            printf("️ ALERTA: O Dia %d (%.2f kWh) ultrapassou o limite estabelecido!\n", i + 1, consumo[i]);
            ultrapassou = 1;
        }
    }

    if (!ultrapassou) {
        printf("Parabéns! Nenhum dia ultrapassou o limite de %.2f kWh.\n", limite);
    }
}
