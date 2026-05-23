#include <iostream>

void toLower(char *text){
    while(*text){
        if(*text>='A'&& *text<='Z'){
            *text -=('A'-'a');
        }
        text++;
    }
}

void toUpper(char *text){
    while(*text){
        if(*text>='a'&&*text<='z'){
            *text -=('a'-'A');
        }
        text++;
    }
}

int textSize(char *text){
    int size = 0;
    while(*text){
        size++;
        text++;

    }
    return size;
}

int main(){
    char text[] = "Ala ma kota.";
    printf("%s \n",text);
    toLower(text);
    printf("%s \n",text);
    toUpper(text);
    printf("%s \n",text);
    printf("%d \n",textSize(text));


    return 0;
}
//#include <iostream>
//
//void toLower(char *text){
//    while(*text){
//        if(*text>='A'&& *text<='Z'){
//            *text -=('A'-'a');
//        }
//        text++;
//    }
//}
//
//void toUpper(char *text){
//    while(*text){
//        if(*text>='a'&&*text<='z'){
//            *text -=('a'-'A');
//        }
//        text++;
//    }
//}
//
//int textSize(char *text){
//    int size = 0;
//    while(*text){
//        size++;
//        text++;
//
//    }
//    return size;
//}
//
// void removeNewLine(char *text) {
//     while (*text && *text != '\n') text++;
//     if (*text == '\n') *text = '\0';
// }
//
//
//int main(){
//    char text[80];
//
//    while(true){
//        printf("Enter new text: \n");
//        fgets(text, 80, stdin);
//        removeNewLine(text);
//
//        if(text[0]== '\0') break;
//
//        printf("%s \n", text);
//        toLower(text);
//        printf("%s \n", text);
//        toUpper(text);
//        printf("%s \n", text);
//        printf("%d \n",textSize(text));
//
//
//    }
//
//    return 0;
//}
//
// #include <iostream>
//
//
//
// const unsigned char SPEC_FROM[] = { 0x21, 0x3A, 0x5B, 0x7B };
// const unsigned char SPEC_TO[]   = { 0x2F, 0x40, 0x60, 0x7E };
// const int SPEC_RANGES = 4;
//
// void swap(char *a, char *b) {
//     char tmp = *a;
//     *a = *b;
//     *b = tmp;
// }
//
// void shuffle(char *arr, int len, unsigned int *seed) {
//     for (int i = len - 1; i > 0; i--) {
//         *seed = *seed * 1103515245u + 12345u;
//         int j = (*seed >> 16) % (i + 1);
//         swap(&arr[i], &arr[j]);
//     }
// }
//
// char special_char(int n) {
//     for (int i = 0; i < SPEC_RANGES; i++) {
//         int size = SPEC_TO[i] - SPEC_FROM[i] + 1;
//         if (n < size)
//             return (char)(SPEC_FROM[i] + n);
//         n -= size;
//     }
//     return(char)SPEC_FROM[0];
// }
//
// int main() {
//     int lower=0;
//     int upper=0;
//     int special=0;
//
//     printf("Password Generator\n");
//     printf("Lowercase letters:\n");
//     scanf("%d", &lower);
//     printf("Uppercase letters:\n ");
//     scanf("%d", &upper);
//     printf("Special characters:\n ");
//     scanf("%d", &special);
//
//     int len = lower + upper + special;
//     if (len <= 0 || len > 255) {
//         printf("Invalid length!\n");
//         return 1;
//     }
//
//     unsigned int seed=0;
//     printf("Seed (any number): \n");
//     scanf("%u", &seed);
//
//     char password[256];
//     int idx = 0;
//
//
//     for (int i = 0; i < lower; i++) {
//         seed = seed * 1103515245u + 12345u;
//         password[idx++] = 0x61 + (seed >> 16) % (0x7A - 0x61 + 1);
//     }
//
//     for (int i = 0; i < upper; i++) {
//         seed = seed * 1103515245u + 12345u;
//         password[idx++] = 0x41 + (seed >> 16) % (0x5A - 0x41 + 1);
//     }
//
//
//     int total_spec = 0;
//     for (int i = 0; i < SPEC_RANGES; i++)
//         total_spec += SPEC_TO[i] - SPEC_FROM[i] + 1;
//
//     for (int i = 0; i < special; i++) {
//         seed = seed * 1103515245u + 12345u;
//         int n = (seed >> 16) % total_spec;
//         password[idx++] = special_char(n);
//     }
//
//     password[len] = '\0';
//
//     printf("Before shuffle: %s\n", password);
//
//     shuffle(password, len, &seed);
//
//     printf("After shuffle:  %s\n", password);
//
//
//     return 0;
// }