#include <stdio.h>

/*
 * Calculadora de Delta (Discriminante) para equacoes do 2o grau.
 * Formula: delta = b^2 - 4 * a * c
 */

int main(void) {
    double a, b, c;

    printf("==================================================\n");
    printf("Calculadora de Delta (Equacao do 2o Grau)\n");
    printf("Formula: delta = b^2 - 4 * a * c\n");
    printf("==================================================\n");

    printf("Digite os coeficientes a, b e c (separados por espaco): ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        fprintf(stderr, "Erro: entrada invalida. Informe tres valores numericos.\n");
        return 1;
    }

    if (a == 0.0) {
        printf("Aviso: 'a' e igual a 0, portanto nao caracteriza uma equacao do 2o grau.\n");
    }

    double delta = (b * b) - (4.0 * a * c);
    printf("\nValor de delta: %.2lf\n", delta);

    if (delta > 0.0) {
        printf("Interpretacao: a equacao possui duas raizes reais distintas.\n");
    } else if (delta == 0.0) {
        printf("Interpretacao: a equacao possui uma raiz real dupla.\n");
    } else {
        printf("Interpretacao: a equacao nao possui raizes reais.\n");
    }

    return 0;
}