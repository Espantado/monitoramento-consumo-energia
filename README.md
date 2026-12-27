# Lista 6 — Monitoramento de Consumo de Energia (7 dias)

Projeto escrito em **linguagem C** (exercício da disciplina AP2-PC).

## O que o programa faz
Registra o consumo diário (em kWh) de uma semana inteira e mostra o total, a média,
o dia de maior consumo, os dias que ficaram acima da média e verifica se houve estouro
de limite.

## Menu principal
1. Cadastrar consumo diário
2. Calcular consumo total e média
3. Identificar o dia de maior consumo
4. Mostrar dias acima da média
5. Verificar limite de consumo (desafio extra)
0. Sair

## Como compilar e rodar
```bash
gcc -o consumo lista6_monitoramento_consumo_energia.c -lm
./consumo
```

## Observações
- Usa um vetor `float consumo[7]` (um valor por dia).
- As funções auxiliares 2 a 5 estão comentadas no arquivo original — o cadastro (opção 1)
  funciona; as demais precisam ser descomentadas para rodar.
