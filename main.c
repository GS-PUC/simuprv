#include <stdio.h>

int elimina(int v[], int n, int q);

int main() {
    int v[5] = {2, 25, 4, 55, 6};

    printf("Quantidade de objetos eliminados: %d\n",elimina(v, 5, 5));

    for (int i = 0; i < 5; i++) {
        printf("%d ",v[i]);
    }
    printf("\n");
    
    
    int w[7] = {2, 26, 4, 56, 6, 16, 115};

    printf("Quantidade de objetos eliminados: %d\n",elimina(w, 7, 5));

    for (int i = 0; i < 7; i++) {
        printf("%d ",w[i]);
    }
    
}

int elimina(int v[], int n, int q) {
    int contagem = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] % q == 0 && v[i] > q) { 
            for (int j = i; j < n-1; j++) {
                v[j] = v[j+1];
                v[j+1] = 0;
            }
        contagem++;
        i--;
        } 
    }
    
    if (v[n-1] % q == 0 && v[n-1] > q) { 
        v[n-1] = 0;
        contagem++;
    }
    
    return contagem;
}
