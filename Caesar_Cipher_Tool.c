// A simple Caesar Cipher tool for encryption and decryption
#include <stdio.h>
#include <string.h>
#include <ctype.h>
// Caesar Cipher thing

void get_input(char *a, int b) {
    fgets(a, b, stdin);
    a[strcspn(a, "\n")] = 0;
    // remove newline
}

char shift_char(char c, int k, int d) {
    if (isalpha(c)) {
        int x;
        if (isupper(c)) {
            x = 'A';
        }
        else {
            x = 'a';
        }
        int p = c - x;
        if (d) {
            return (char)(x + (p - k + 26) % 26); // decrypt formula
        }
        else {
            return (char)(x + (p + k) % 26); // encrypt formula
        }
     }
    return c; // no change
}

void process_text(const char *src, char *dst, int k, int d) {
    int i = 0;
    while (src[i] != '\0') {
        dst[i] = shift_char(src[i], k, d); // do the shifting
        i++;
    }
    dst[i] = '\0'; // end string
}

int main() {
    char text[1024];
    char result[1024];
    int key;
    int mode;
    printf("Encrypt or decrypt (1/2)? ");
    scanf("%d", &mode);
    getchar();
    printf("Type your msg: ");
    get_input(text, 1024);
    printf("key? ");
    scanf("%d", &key);
    key = (key % 26 + 26) % 26;
    if (mode == 1)
        process_text(text, result, key, 0);
    else
        process_text(text, result, key, 1);
    printf("output: %s\n", result);
    return 0; // finished
}
