#include <complex.h>
#include <iostream>
#define SIZE 10
void Sort(int numbers[], int s) {
    for (int i = 0; i < s - 1; i++) {
        for (int j = 0; j < s - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }
}
int main() {
    printf("Tablice\n");
    int numbers[SIZE]={1,22,3,144,6,6,7,35,9,10};
    for(int i=0;i<SIZE;i++) {
        printf("Podaj liczbe %d\n",i+1);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<SIZE;i++) {
        printf("%d\n",numbers[i]);
    }
    int max=numbers[0];
    for(int i=0;i<SIZE;i++) {
        if(max<numbers[i]) {
            max=numbers[i];
        }

    }
    printf("max=%d\n",max);
    int min=numbers[0];
    for(int i=0;i<SIZE;i++) {
        if(min>numbers[i]) {
            min=numbers[i];
        }
    }
    printf("min=%d\n",min);

    int sum=0;
    for(int i=0;i<SIZE;i++) {
        sum+=numbers[i];
    }
    printf("sum=%d\n",sum);
    float average=(float)sum/SIZE;
    printf("average=%0.2f\n",average);
    Sort(numbers,SIZE);
    float median=(SIZE%2==0) ?(float)(numbers[SIZE/2]+numbers[SIZE/2-1])/2 : (float)numbers[SIZE/2];
    printf("mediana=%0.2f\n",median);
    return 0;
}
//   printf("KALKULATOR\n");
// do
//    {
//    printf("Podaj pierwsza liczbe:\n ");
//   int a=0;
//   scanf("%d", &a);
//   int b=0 ;
//   printf("Podaj druga liczbe: \n");
//  scanf("%d", &b);
//   if ( a == 0 || b==0) {
//      return 0;
//  }
//   printf("%d + %d = %d\n", a,b, a+b);
//   printf("%d - %d = %d\n", a,b, a-b);
// printf("%d * %d = %d\n", a,b, a*b);
// printf("%d / %d = %d\n", a,b, a/b);
//  printf("%d % (%d) = %d\n", a,b, a%b);
//  } while (1);


//   return 0;
