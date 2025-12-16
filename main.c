#include <stdio.h>

// Função para somar dois inteiros
int soma(int a, int b) {
    return a + b;
}

// Função para multiplicar dois inteiros
int multiplica(int a, int b) {
    return a * b;
}

// Função para subtrair dois inteiros
int subtrai(int a, int b) {
    return a - b;
}

// Função para dividir dois inteiros (simples, sem tratamento de erro)
int divide(int a, int b) {
    if (b != 0) {
        return a / b;
    }
    return 0; // Evitar divisão por zero
}

// Função para obter o quadrado de um inteiro
int quadrado(int a) {
    return a * a;
}

// Função para verificar se um número é par
int eh_par(int a) {
    return a % 2 == 0;
}

// Função para obter o fatorial de um número (recursiva simples)
int fatorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}

// Função de bubblesort que ordena um array no lugar
// Esta função modifica o array, o que pode não ser tratado bem pelo UBotCpp
void bubble_sort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Trocar
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    // Exemplo de uso
    printf("Soma: %d\n", soma(5, 3));
    printf("Multiplica: %d\n", multiplica(5, 3));
    printf("Subtrai: %d\n", subtrai(5, 3));
    printf("Divide: %d\n", divide(10, 2));
    printf("Quadrado: %d\n", quadrado(4));
    printf("É par: %d\n", eh_par(4));
    printf("Fatorial: %d\n", fatorial(5));
    // Exemplo para bubblesort
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    bubble_sort(arr, n);
    printf("Array ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
