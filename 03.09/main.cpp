#include <iostream>
#define SIZE 10
void bubbleSort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
 printf("Tablice\n");

 int numbers[SIZE]={1,22,3,144,6,6,7,35,9,10};

for(int i=0; i<SIZE; i++) {
printf("Podaj liczbe %d\n",i+1);
scanf("%d",& *(numbers + i));
}

    bubbleSort(numbers, SIZE);

 for(int i=0; i<SIZE; i++) {
  printf("%d\n",*(numbers + i));
 }

 int max=numbers[0];
 for(int i=0;i<SIZE;i++) {
  if(max<*(numbers + i)) {
   max=*(numbers + i);
  }
 }
 printf("max=%d\n",max);

 int min=numbers[0];
 for(int i=0;i<SIZE;i++) {
  if(min>*(numbers + i)) {
   min=*(numbers + i);
  }
 }
 printf("min=%d\n",min);

 int sum=0;
 for(int i=0;i<SIZE;i++) {
  sum+=*(numbers + i);
 }
 printf("sum=%d\n",sum);

 float average=(float)sum/SIZE;
 printf("average=%0.2f\n",average);

    float median=(SIZE % 2 == 0) ?(float)(*(numbers + SIZE/2) + *(numbers + SIZE/2 - 1)) / 2 : (float) *(numbers + SIZE/2);
    printf("mediana=%0.2f\n", median);
    return 0;
}

// #include <iostream>
// int main(){
//     printf("KALKULATOR\n");
//     do
//     {
//         int number1=0;
//         int number2=0;
//
//         int *ptr1=&number1;
//         int *ptr2=&number2;
//         printf("Podaj pierwsza liczbe:\n ");
//         scanf("%d", ptr1);
//         printf("Podaj druga liczbe: \n");
//         scanf("%d", ptr2);
//         if ( *ptr1 == 0|| *ptr2 == 0) {
//             return 0;
//         }
//         printf("Wynik %d + %d = %d\n", *ptr1,*ptr2, *ptr1 + *ptr2);
//         printf("Wynik %d - %d = %d\n", *ptr1,*ptr2, *ptr1 - *ptr2);
//         printf("Wynik %d * %d = %d\n", *ptr1,*ptr2, *ptr1 * *ptr2);
//         printf("Wynik %d / %d = %d\n", *ptr1,*ptr2, *ptr1 / *ptr2);
//         printf("Wynik %d % (%d) = %d\n", *ptr1,*ptr2, *ptr1 % *ptr2);
//     } while (1);
// }

