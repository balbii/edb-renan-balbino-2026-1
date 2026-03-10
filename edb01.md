# Atividade Sábado 07/03/2026
## Renan Balbino de Medeiros - 20250038700

### [Repositório Github](https://github.com/balbii/edb-renan-balbino-2026-1)

### Soma, Multiplicação e Fatorial
## - FORMA RECURSIVA:
```c
#include <stdio.h>

// Soma Recursiva
int soma(int n) {
    if (n == 0) return 0;
    return n + soma(n - 1);
}
// Multiplicação Recursiva
int multi(int n) {
    if (n == 1) return 1;
    return n * multi(n - 1);
}
//Fatorial Recursivo
int fatorial(int n) {
    if (n == 0) return 1;
    return n * fatorial(n -1);
}

int main()
{
    //Exemplo
    int a = fatorial(6);
    printf("%d", a);
    return 0;
}
```
## - RECURSÃO COM CAUDA:
```c
#include <stdio.h>

// Soma Recursiva com Cauda
int soma_tail(int n, int a) {
    if (n == 0) return a;
    return soma_tail(n-1, n+a);
}
int soma(int n) {
    return soma_tail(n, 0);
}
// Multiplicação Recursiva com Cauda
int multi_tail(int n, int a) {
    if (n == 1) return a;
    return multi_tail(n-1, n*a);
}
int multi(int n) {
    return multi_tail(n, 1);
}
//Fatorial Recursivo com Cauda
int fatorial_tail(int n, int a) {
    if (n == 0) return a;
    return fatorial_tail(n-1, n*a);
}
int fatorial(int n) {
    return fatorial_tail(n, 1);
}

int main()
{
    //Exemplo
    int a = fatorial(6);
    printf("%d", a);

    return 0;
}
```
## - VERSÃO ITERATIVA:
```c
#include <stdio.h>

int main()
{
    //Soma Iterativa
    int soma = 0;
    int n = 5;
    int i;
    for (i = n; i >= 0; i--) {
        soma += i;
    }
    printf("%d\n", soma);
    
    //Multiplicação Iterativa
    int multi = 1;
    int m = 4;
    int j;
    for (j = m; j >= 1; j--) {
        multi *= j;
    }
    printf("%d\n", multi);

    //Fatorial Iterativo
    int fatorial = 1;
    int o = 0;
    int k;
    for (k = o; k >= 1; k--) {
        fatorial *= k;
    }
    printf("%d\n", fatorial);
    
    return 0;
}
```