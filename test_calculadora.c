#include <stdio.h>
#include <assert.h>
#include "function_multiplicar.h"

void testar_multiplicacao(int a, int b, int esperado) {
    int resultado = multiplicar(a, b);
    printf("Teste: %d * %d = %d ", a, b, resultado);
    
    if (resultado == esperado) {
        printf("✓ PASSOU\n");
    } else {
        printf("✗ FALHOU (esperado: %d)\n", esperado);
    }
    
    // Verificação adicional com operador *
    assert(resultado == (a * b));
}

int main() {
    printf("=== TESTES DA CALCULADORA ===\n\n");
    
    testar_multiplicacao(2, 0, 0);   // 2 * 0 = 0
    testar_multiplicacao(3, 6, 18);  // 3 * 6 = 18
    testar_multiplicacao(42, 64, 2688); // 42 * 64 = 2688
    
    printf("\nTodos os testes executados!\n");
    return 0;

    printf("\nFeito por Marcell Augusto (https://github.com/olivermarcell30-dotcom) ");

}
