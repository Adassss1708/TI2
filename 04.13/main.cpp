#include <iostream>
#define SIZE 10

void bubbleSort(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int findMaximum(int numbers[], int size)
{
    int max = numbers[0];
    for (int i = 0; i < size; i++)
        if (numbers[i] > max) max = numbers[i];
    return max;
}

int findMinimum(int numbers[], int size)
{
    int min = numbers[0];
    for (int i = 0; i < size; i++)
        if (numbers[i] < min) min = numbers[i];
    return min;
}

int CalculateSum(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum += arr[i];
    return sum;
}

float CalculateAverage(int numbers[], int size)
{
    return (float)CalculateSum(numbers, size) / size;
}

float FindMedian(int numbers[], int size)
{
    bubbleSort(numbers, size);
    return (float)(numbers[size / 2 - 1] + numbers[size / 2]) / 2.0f;
}

void printArr(int numbers[], int size)
{
    for (int i = 0; i < size; i++)
        printf("numbers[%d] = %d\n", i, numbers[i]);
}

void ScanArr(int numbers[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("Podaj liczbe [%d]: ", i);
        scanf("%d", &numbers[i]);
    }
}

void saveArray(int numbers[], char *file_name)
{
    FILE *fptr = fopen(file_name, "w");
    if (fptr == NULL)
    {
        printf("Wystapil blad podczas otwierania pliku.\n");
        exit(1);
    }
    for (int i = 0; i < SIZE; i++)
        fprintf(fptr, "%d\n", numbers[i]);
    fclose(fptr);
}

void loadArray(int numbers[], char *file_name)
{
    FILE *fptr = fopen(file_name, "r");
    if (fptr == NULL)
    {
        printf("Wystapil blad podczas otwierania pliku.\n");
        exit(1);
    }
    for (int i = 0; i < SIZE; i++)
        fscanf(fptr, "%d", &numbers[i]);
    fclose(fptr);
}

int main()
{
    printf("Tablice\n");
    int numbers[SIZE];
    char *file_name = "plik1.txt";
    printf("Wprowadz %d liczb do tablicy:\n", SIZE);
    ScanArr(numbers, SIZE);
    saveArray(numbers, file_name);
    loadArray(numbers, file_name);
    printf("max = %d\n",       findMaximum(numbers, SIZE));
    printf("min = %d\n",       findMinimum(numbers, SIZE));
    printf("average = %.2f\n", CalculateAverage(numbers, SIZE));
    printf("median = %.2f\n",  FindMedian(numbers, SIZE));
    return 0;
}


// odczyt liter z pliku wstecz
//
// #include <iostream>
// int main()
// {
//     char letter;
//     int i;
//     FILE *fptr = fopen("letters.txt", "w+");
//     if (fptr == NULL)
//     {
//         printf("Wystapil blad podczas otwierania pliku.\n");
//         exit(1);
//     }
//     for (letter = 'A'; letter <= 'Z'; letter++) fputc(letter, fptr);
//     puts("Zapisano litery od A do Z.");
//     fseek(fptr, -1, SEEK_END);
//     printf("Oto zawartosc pliku wydrukowana wstecz:\n");
//     for (i = 26; i > 0; i--)
//     {
//         letter = fgetc(fptr);
//         fseek(fptr, -2, SEEK_CUR);
//         printf("%c", letter);
//     }
//     printf("\n");
//     fclose(fptr);
//     return 0;
// }


// czytanie pliku linia po linii
//
// #include <iostream>
// int main()
// {
//     char fileLine[100];
//     FILE *fptr = fopen("plik.txt", "r");
//     if (fptr != NULL)
//     {
//         while (!feof(fptr))
//         {
//             fgets(fileLine, 100, fptr);
//             if (!feof(fptr)) puts(fileLine);
//         }
//     }
//     else
//     {
//         printf("\nBlad otwierania pliku!\n");
//     }
//     fclose(fptr);
//     return 0;
// }


// dopisywanie do pliku
//
// #include <iostream>
// int main()
// {
//     FILE *fptr = fopen("plik.txt", "a");
//     if (fptr == NULL)
//     {
//         printf("Blad otwierania pliku!\n");
//         exit(1);
//     }
//     fprintf(fptr, "\nNapis dodawany na koncu pliku.\n");
//     fclose(fptr);
//     return 0;
// }


// menu z opcjami (jedna wersja zapisu)
//
// void saveArray(int numbers[], char *file_name)
// {
//     FILE *fptr = fopen(file_name, "w");
//     if (fptr == NULL)
//     {
//         printf("Wystapil blad podczas otwierania pliku.\n");
//         exit(1);
//     }
//     for (int i = 0; i < SIZE; i++)
//         fprintf(fptr, "%d\n", numbers[i]);
//     fclose(fptr);
// }
//
// void loadArray(int numbers[], char *file_name)
// {
//     FILE *fptr = fopen(file_name, "r");
//     if (fptr == NULL)
//     {
//         printf("Wystapil blad podczas otwierania pliku.\n");
//         exit(1);
//     }
//     for (int i = 0; i < SIZE; i++)
//         fscanf(fptr, "%d", &numbers[i]);
//     fclose(fptr);
// }
//
// int main()
// {
//     printf("Tablice\n");
//     int numbers[SIZE];
//     char *file_name = "saved.txt";
//     int option;
//     do
//     {
//         printf("\nMENU:\n");
//         printf("1. Wprowadz dane do tablicy\n");
//         printf("2. Wyswietl tablice\n");
//         printf("3. Znajdz maksimum\n");
//         printf("4. Znajdz minimum\n");
//         printf("5. Oblicz srednia\n");
//         printf("6. Oblicz mediane\n");
//         printf("7. Zapisz tablice\n");
//         printf("8. Wczytaj tablice\n");
//         printf("0. Wyjdz z programu\n");
//         printf("Wybor: ");
//         scanf("%d", &option);
//         switch (option)
//         {
//             case 1:
//             {
//                 printf("Wprowadz %d liczb:\n", SIZE);
//                 ScanArr(numbers, SIZE);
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
//                 printf("average = %.2f\n", CalculateAverage(numbers, SIZE));
//                 break;
//             }
//             case 6:
//             {
//                 printf("median = %.2f\n", FindMedian(numbers, SIZE));
//                 break;
//             }
//             case 7:
//             {
//                 saveArray(numbers, file_name);
//                 break;
//             }
//             case 8:
//             {
//                 loadArray(numbers, file_name);
//                 break;
//             }
//             case 0:
//             {
//                 printf("Do widzenia!\n");
//                 break;
//             }
//             default:
//             {
//                 printf("Zla opcja. Prosze wybrac prawidlowa opcje\n");
//                 break;
//             }
//         }
//     } while (option != 0);
//     return 0;
// }


// menu z wersjonowaniem zapisu (append)
//
// void saveArray(int numbers[], char *file_name)
// {
//     FILE *fptr = fopen(file_name, "a");
//     if (fptr == NULL)
//     {
//         printf("Wystapil blad podczas otwierania pliku.\n");
//         exit(1);
//     }
//     for (int i = 0; i < SIZE; i++)
//         fprintf(fptr, "%d ", numbers[i]);
//     fprintf(fptr, "\n");
//     fclose(fptr);
// }
//
// void loadArray(int numbers[], char *file_name, int version)
// {
//     FILE *fptr = fopen(file_name, "r");
//     if (fptr == NULL)
//     {
//         printf("Wystapil blad podczas otwierania pliku.\n");
//         exit(1);
//     }
//     int skip = (version - 1) * SIZE;
//     for (int i = 0; i < skip + SIZE; i++)
//     {
//         int tmp;
//         fscanf(fptr, "%d", &tmp);
//         if (i >= skip) numbers[i - skip] = tmp;
//     }
//     fclose(fptr);
// }
//
// int main()
// {
//     printf("Tablice\n");
//     int numbers[SIZE];
//     char *file_name = "saved.txt";
//     int option;
//     do
//     {
//         printf("\nMENU:\n");
//         printf("1. Wprowadz dane do tablicy\n");
//         printf("2. Wyswietl tablice\n");
//         printf("3. Znajdz maksimum\n");
//         printf("4. Znajdz minimum\n");
//         printf("5. Oblicz srednia\n");
//         printf("6. Oblicz mediane\n");
//         printf("7. Zapisz tablice\n");
//         printf("8. Wczytaj tablice\n");
//         printf("0. Wyjdz z programu\n");
//         printf("Wybor: ");
//         scanf("%d", &option);
//         switch (option)
//         {
//             case 1:
//             {
//                 printf("Wprowadz %d liczb:\n", SIZE);
//                 ScanArr(numbers, SIZE);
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
//                 printf("average = %.2f\n", CalculateAverage(numbers, SIZE));
//                 break;
//             }
//             case 6:
//             {
//                 printf("median = %.2f\n", FindMedian(numbers, SIZE));
//                 break;
//             }
//             case 7:
//             {
//                 saveArray(numbers, file_name);
//                 break;
//             }
//             case 8:
//             {
//                 int version = 0;
//                 printf("Wprowadz numer wersji ktora chcialbys wczytac\n");
//                 scanf("%d", &version);
//                 loadArray(numbers, file_name, version);
//                 break;
//             }
//             case 0:
//             {
//                 printf("Do widzenia!\n");
//                 break;
//             }
//             default:
//             {
//                 printf("Zla opcja. Prosze wybrac prawidlowa opcje\n");
//                 break;
//             }
//         }
//     } while (option != 0);
//     return 0;
// }