#include <stdio.h> 
 
int main() { 
    // 1. Criação de variáveis  
    float distancia, preco, gasto_total; 
    const float CONSUMO_FIXO = 10.0;  
 
    // 2. Entrada de dados: Perguntar a distância 
    printf("Digite a distancia da viagem em quilometros: "); 
    scanf("%f", &distancia); 
 
    // 3. Entrada de dados: Perguntar o preco do combustivel 
    printf("Digite o preco do litro da gasolina: R$ "); 
    scanf("%f", &preco); 
 
    // 4. Processamento: Calculo do valor total 
    // Dividimos a distancia pelo consumo para saber quantos litros serão usados 
    s
    gasto_total = (distancia / CONSUMO_FIXO) * preco; 
 
    // 5. Exibição do resultado (formatado com 2 casas decimais) 
    printf("\n--- Resumo da Viagem --- \n"); 
    printf("Para percorrer %.2f km, voce gastara: R$ %.2f\n", distancia, gasto_total); 
     
   return 0;
}