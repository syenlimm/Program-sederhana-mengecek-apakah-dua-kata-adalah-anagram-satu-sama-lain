#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kata1[100], kata2[100];
    int freq[26] = {0};
    int i, panjang1, panjang2;
    
    printf("Masukkan kata pertama : ");
    scanf("%s", kata1);
    
    printf("Masukkan kata kedua   : ");
    scanf("%s", kata2);
    
    panjang1 = strlen(kata1);
    panjang2 = strlen(kata2);
    
    if (panjang1 != panjang2) {
        printf("\nKedua kata BUKAN anagram (panjang berbeda)\n");
        return 0;
    }
    
    // hitung frekuensi huruf (case insensitive)
    for (i = 0; i < panjang1; i++) {
        char c = tolower(kata1[i]);
        if (c >= 'a' && c <= 'z') {
            freq[c - 'a']++;
        }
    }
    
    for (i = 0; i < panjang2; i++) {
        char c = tolower(kata2[i]);
        if (c >= 'a' && c <= 'z') {
            freq[c - 'a']--;
        }
    }
    
    int adalah_anagram = 1;
    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            adalah_anagram = 0;
            break;
        }
    }
    
    if (adalah_anagram) {
        printf("\nKedua kata adalah ANAGRAM satu sama lain\n");
    } else {
        printf("\nKedua kata BUKAN anagram\n");
    }
    
    return 0;
}