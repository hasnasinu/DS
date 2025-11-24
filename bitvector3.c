#include <stdio.h>
#include <stdlib.h>

char universal_set[26] = {
    'a','b','c','d','e','f','g','h','i','j','k','l','m',
    'n','o','p','q','r','s','t','u','v','w','x','y','z'
};

int bitvect1[26], bitvect2[26], result[26];

void initializeset() {
    for (int i = 0; i < 26; i++) {
        bitvect1[i] = 0;
        bitvect2[i] = 0;
        result[i] = 0;
    }
}

void clearresult() {
    for (int i = 0; i < 26; i++)
        result[i] = 0;
}

void bitvector(char set[], int n, int bit[]) {
    for (int i = 0; i < n; i++) {

        char c = tolower(set[i]);

        for (int j = 0; j < 26; j++) {
            if (c == universal_set[j]) {
                bit[j] = 1;
                break;
            }
        }
    }
}

void setunion(int bit1[], int bit2[]) {
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] | bit2[i];
}

void setintersection(int bit1[], int bit2[]) {
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] & bit2[i];
}

void setcomplement(int bit[]) {
    for (int i = 0; i < 26; i++)
        result[i] = (bit[i] == 0) ? 1 : 0;
}

void setdifference(int bit1[], int bit2[]) {
    int temp[26];

    for (int i = 0; i < 26; i++)
        temp[i] = (bit2[i] == 0) ? 1 : 0;

    for (int i = 0; i < 26; i++)
        result[i] = b

