#include <stdio.h>

int main() {
    float peso, altura, imc;

    printf("--- Sistema de Calculo de IMC ---\n");
    
    printf("Digite o peso em kg (ex: 60.5): ");
    scanf("%f", &peso);

    printf("Digite a altura em metros (ex: 1.65): ");
    scanf("%f", &altura);

    imc = peso / (altura * altura);
    printf("\nO IMC calculado e: %.2f\n", imc);

    if (imc < 18.5) {
        printf("Resultado: Abaixo do peso\n");
    } else if (imc >= 18.5 && imc < 24.9) {
        printf("Resultado: Peso normal\n");
    } else if (imc >= 25 && imc < 29.9) {
        printf("Resultado: Sobrepeso\n");
    } else {
        printf("Resultado: Obesidade\n");
    }

    return 0;
}
