#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int i, aSize;
    int *randomNums;
    time_t t;
    int biggest = 0;
    int smallest = 0;
    srand(time(&t));
    do {
    printf("Ile liczb losowych chcesz zapisac w tablicy?\n ");
    scanf(" %d", &aSize);

    randomNums = (int *) realloc(aSize * sizeof(int));
    printf("Input the range:");
    printf("The smallest possible number: \n");
    scanf("%d", &smallest);
    printf("The biggest possible number:\n ");
    scanf("%d", &biggest);
    if (!randomNums) {
        printf("Nie udało się alokować tablicy!\n");
        exit(1);
    }
    for (i = 0; i < aSize; i++) {
        randomNums[i] = (rand() % (biggest-smallest+1) + smallest);
    }
    for (i = 0; i < aSize; i++) {
        printf("%d\n",randomNums[i]);
    }
    }while(aSize!=0);
    free(randomNums);

}

// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>
// int main() {
//     int i, aSize;
//     int *randomNums;
//     time_t t;
//     int biggest = 0;
//     int smallest = 0;
//     srand(time(&t));
//     do {
//         printf("Ile liczb losowych chcesz zapisac w tablicy?\n ");
//         scanf(" %d", &aSize);
//
//         randomNums = (int *) realloc(NULL,aSize * sizeof(int));
//         printf("Input the range:");
//         printf("The smallest possible number: \n");
//         scanf("%d", &smallest);
//         printf("The biggest possible number:\n ");
//         scanf("%d", &biggest);
//         if (!randomNums) {
//             printf("Nie udało się alokować tablicy!\n");
//             exit(1);
//         }
//         for (i = 0; i < aSize; i++) {
//             randomNums[i] = (rand() % (biggest-smallest+1) + smallest);
//         }
//         for (i = 0; i < aSize; i++) {
//             printf("%d\n",randomNums[i]);
//         }
//     }while(aSize!=0);
//     free(randomNums);
//
// }