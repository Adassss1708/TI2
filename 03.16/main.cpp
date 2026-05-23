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
void ScanArr(int arr[],int size){
    for(int i=0;i<size;i++) {
        printf("Podaj liczbe %d\n", i+1);
        scanf("%d",&arr[i]);
    }
}
void printArr(int arr[],int size){
    for(int i=0;i<size;i++) {
        printf("%d\n",arr[i]);
    }
}
int findMaximum(int arr[],int size) {
    int max = arr[0];
    for (int i = 0; i < size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}
int findMinimum(int arr[],int size) {
    int min = arr[0];
    for (int i = 0; i < size; i++) {
        if (min > arr[i]) {
            min = arr[i];
        }
    }
    return min;
}
int CalculateSum(int arr[], int size){
    int sum=0;
    for(int i=0;i<size;i++) {
        sum+=arr[i];
    }
    return sum;
}
float CalculateAverage(int sum, int size){
    float average=(float)sum/size;
        return  average;

}
float FindMedian(int arr[], int size){
    float median = (float)(arr[size / 2] + arr[size / 2 - 1]) / (2);
    return median;

}

int main() {
 printf("Tablice\n");
 int numbers[SIZE]={1,22,3,144,6,6,7,35,9,10};

 ScanArr(numbers, SIZE);
 printArr(numbers, SIZE);
 printf("max = %d",findMaximum(numbers, SIZE));
 printf("min = %d",findMinimum(numbers, SIZE));
 int sum= CalculateSum(numbers, SIZE);
 printf("sum=%d\n",sum);
 float average =CalculateAverage(sum,SIZE);
  printf("average=%0.2f\n",average);
 bubbleSort(numbers,SIZE);
float median = FindMedian(numbers,SIZE);
printf("Mediana = %0.2f\n", median);
return 0;
 }


// #include <iostream>
// #define SIZE 10
// void bubbleSort(int arr[], int n) {
//     int i, j, temp;
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }
// void ScanArr(int arr[],int size){
//     for(int i=0;i<size;i++) {
//         printf("Podaj liczbe %d\n", i+1);
//         scanf("%d",&arr[i]);
//     }
// }
// void printArr(int arr[],int size){
//     for(int i=0;i<size;i++) {
//         printf("%d\n",arr[i]);
//     }
// }
// int findMaximum(int arr[],int size) {
//     int max = arr[0];
//     for (int i = 0; i < size; i++) {
//         if (max < arr[i]) {
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int findMinimum(int arr[],int size) {
//     int min = arr[0];
//     for (int i = 0; i < size; i++) {
//         if (min > arr[i]) {
//             min = arr[i];
//         }
//     }
//     return min;
// }
// int CalculateSum(int arr[], int size){
//     int sum=0;
//     for(int i=0;i<size;i++) {
//         sum+=arr[i];
//     }
//     return sum;
// }
// float CalculateAverage(int sum, int size){
//     float average=(float)sum/size;
//         return average;
//
// }
// float FindMedian(int arr[], int size){
//     float median = (float)(arr[size / 2] + arr[size / 2 - 1]) / (2);
//     return median;
//
// }
// void printMenu() {
//     printf("\n===== MENU =====\n");
//     printf("1. Wprowadz liczby\n");
//     printf("2. Wyswietl tablice\n");
//     printf("3. Znajdz maksimum\n");
//     printf("4. Znajdz minimum\n");
//     printf("5. Oblicz sume\n");
//     printf("6. Oblicz srednia\n");
//     printf("7. Oblicz mediane\n");
//     printf("0. Wyjdz\n");
//     printf("================\n");
//     printf("Wybor: ");
// }
//
// int main() {
//     printf("Tablice\n");
//     int numbers[SIZE]={1,22,3,144,6,6,7,35,9,10};
//     int choice=0;
//     do {
//         printMenu();
//         scanf("%d",&choice);
//         switch(choice){
//             case 1:
//             {
//                 ScanArr(numbers, SIZE);
//                 printf("Dane zostaly wprowadzone\n");
//                 break;
//             }
//             case 2:
//             {
//                 printArr(numbers, SIZE);
//                 break;
//             }
//             case 3:
//             {
//                 printf("max = %d\n", findMaximum(numbers, SIZE));
//                 break;
//             }
//             case 4:
//             {
//                 printf("min = %d\n", findMinimum(numbers, SIZE));
//                 break;
//             }
//             case 5:
//             {
//                 int sum = CalculateSum(numbers, SIZE);
//                 printf("sum = %d\n", sum);
//                 break;
//             }
//             case 6:
//             {
//                 float average = CalculateAverage(CalculateSum(numbers, SIZE), SIZE);
//                 printf("Srednia = %0.2f\n", average);
//                 break;
//             }
//             case 7:
//             {
//                 bubbleSort(numbers, SIZE);
//                 float median = FindMedian(numbers, SIZE);
//                 printf("Mediana = %0.2f\n", median);
//                 break;
//             }
//             case 0:
//             {
//                 printf("Do widzenia!\n");
//                 break;
//             }
//             default:
//             {
//                 printf("Wybierz poprawna opcje!\n");
//                 break;
//             }
//         }
//     }while(choice!=0);
//         return 0;
//
// }
