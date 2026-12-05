






/*tabuada de 1 a 10 de todos os numeros inteiros */


#include <stdio.h>
#include <stdlib.h>



int main(int argc, char *argv[]) {

    for (int i = 1; i <= 10; i++) {
        printf("Tabuada do %d:\n", i);
        for (int j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("\n");
    }
    printf("\n");
    }


        system("pause");

        return 0;
}