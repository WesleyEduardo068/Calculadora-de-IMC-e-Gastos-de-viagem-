#include <stdio.h> 
 
int main() { 
    // Declaração das variáveis 
    float peso, altura, resultado_imc; 
 
    printf("--- Sistema de Avaliação Física: Cálculo de IMC ---\n\n"); 
 
    // Coleta de dados 
    printf("Digite o seu peso (ex: 90.8): "); 
    scanf("%f", &peso); 
 
    printf("Digite a sua altura (ex: 1.80): "); 
    scanf("%f", &altura); 
 
    // Realização do cálculo: Peso dividido pelo quadrado da altura 
    resultado_imc = peso / (altura * altura); 
 
    // Saída formatada com duas casas decimais 
    printf("\n Seu IMC:%.2f\n", resultado_imc); 
 
    return 0; 
} 
