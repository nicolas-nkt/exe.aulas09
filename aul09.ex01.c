#include <stdio.h>

int main() {
    int chuva[7];
    int soma = 0;
    float porcentagem;

    printf("diga os dias de chuva na ultima semana:");
    printf("\n digite 1 para dias com chuva, e 0 para dias sem chuva\n");

    for (int i = 0; i < 7; i++) { 
        printf("Choveu no dia %d? ", i + 1);
        scanf("%d", &chuva[i]);
        soma += chuva[i];
    }

    porcentagem = (soma / 7.0) * 100;

    printf("Resultado em porcentagem: %.2f%%\n", porcentagem);

    return 0;
}