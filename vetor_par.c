#include <stdio.h>

#define POS 20

int main() {

    int num[POS], par = 0;

    for(int i = 0; i < POS; i++)
    {
        printf("Insira um valor: \n");
        scanf("%d", &num[i]);
        if (num[i] % 2 == 0) {
            par++;
        }

    }


    printf("Valores: ");
    for(int i = 0; i < POS; i++)
    {
        printf("%d ", num[i]);
    }

    printf("Valores pares: %d", par);


    return 0;
}


