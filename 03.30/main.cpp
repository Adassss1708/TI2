#include<iostream>
#include <string.h>


void usage(char *programName) {
    printf("Usage: %s number1 operation number2\n", programName);
    printf("Available operations:\n");
    printf("\tadd\n");
    printf("\tsub\n");
    printf("\tmultiply\n");
    printf("\tdiv\n");
}

int main(int argc, char* argv[]) {

    int number1 = 0;
    int number2 = 0;
    int result = 0;

    if (argc == 4) {
        number1 = atoi(argv[1]);
        number2 = atoi(argv[3]);

        if (!strcmp("add", argv[2])) {
            result = number1 + number2;
            printf("%d + %d = %d\n", number1, number2, result);
            return 0;
        }

        if (!strcmp("sub", argv[2])) {
            result = number1 - number2;
            printf("%d - %d = %d\n", number1, number2, result);
            return 0;
        }

        if (!strcmp("multiply", argv[2])) {
            result = number1 * number2;
            printf("%d * %d = %d\n", number1, number2, result);
            return 0;
        }

        if (!strcmp("div", argv[2])) {
            if (number2 == 0) {
                printf("Blad: dzielenie przez zero!\n");
                return 1;
            }
            result = number1 / number2;
            printf("%d / %d = %d\n", number1, number2, result);
            return 0;
        }

        printf("Nieznana operacja: %s\n", argv[2]);
    }

    usage(argv[0]);
    return 0;
}
// #include <iostream>
// #include <string.h>
// #define MAX_SIZE 1000
//
// void toLower(char *text){
//     while(*text){
//         if(*text>='A'&& *text<='Z'){
//             *text -=('A'-'a');
//         }
//         text++;
//     }
// }
//
// void toUpper(char *text){
//     while(*text){
//         if(*text>='a'&&*text<='z'){
//             *text -=('a'-'A');
//         }
//         text++;
//     }
// }
//
// int textSize(char *text){
//     int size = 0;
//     while(*text){
//         size++;
//         text++;
//     }
//     return size;
// }
//
// int main(int argc, char *argv[]){
//     if(argc < 2){
//         printf("Uzycie: %s <tekst>\n", argv[0]);
//         return 1;
//     }
//
//     char text[MAX_SIZE] = "";
//
//     if(strlen(argv[1]) < MAX_SIZE){
//         strcpy(text, argv[1]);
//     }
//
//     for(int i = 2; i < argc; i++){
//         if(strlen(text) + strlen(argv[i]) + 1 < MAX_SIZE){
//             strcat(text, " ");
//             strcat(text, argv[i]);
//         }
//     }
//
//     printf("Oryginalny: %s\n", text);
//     toLower(text);
//     printf("toLower:    %s\n", text);
//     toUpper(text);
//     printf("toUpper:    %s\n", text);
//     printf("Dlugosc:    %d\n", textSize(text));
//
//     return 0;
// }