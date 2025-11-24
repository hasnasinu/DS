#include<stdio.h>
#include<ctype.h>

char universal_set[26] = {
    'a','b','c','d','e','f','g','h','i','j','k','l','m',
    'n','o','p','q','r','s','t','u','v','w','x','y','z'
};

int bitvect1[26], bitvect2[26], result[26];

void initializeset() {
    for (int i = 0; i < 26; i++) {
        bitvect1[i] = 0;
        bitvect2[i] = 0;
        result[i] = 0;nm  
    }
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

void setcompliment(int bit[]) {
    for (int i = 0; i < 26; i++)
        result[i] = (bit[i] == 0) ? 1 : 0;
}


void setdifference(int bit1[], int bit2[]) {
    int temp[26];
    
    for (int i = 0; i < 26; i++)
        temp[i] = (bit2[i] == 0) ? 1 : 0;   
    
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] & temp[i];
}

void printset(int bit[]) {
    printf("{ ");
    for (int i = 0; i < 26; i++) {
        if (bit[i] == 1)
            printf("%c ", universal_set[i]);
    }
    printf("}\n");
}

int main() {
    int num1, num2, choice;

    initializeset();

    printf("Enter number of elements in set1: ");
    scanf("%d", &num1);

    char set1[num1];
    printf("Enter set1 elements: ");
    for (int i = 0; i < num1; i++)
        scanf(" %c", &set1[i]);   

    printf("Enter number of elements in set2: ");
    scanf("%d", &num2);

    char set2[num2];
    printf("Enter set2 elements: ");
    for (int i = 0; i < num2; i++)
        scanf(" %c", &set2[i]);

    bitvector(set1, num1, bitvect1);
    bitvector(set2, num2, bitvect2);

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Union\n");
        printf("2. Intersection\n");
        printf("3. Difference (A - B)\n");
        printf("4. Complement of A\n");
        printf("5. Complement of B\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                setunion(bitvect1, bitvect2);
                printf("A ∪ B = ");
                printset(result);
                break;

            case 2:
                setintersection(bitvect1, bitvect2);
                printf("A ∩ B = ");
                printset(result);
                break;

            case 3:
                setdifference(bitvect1, bitvect2);
                printf("A - B = ");
                printset(result);
                break;

            case 4:
                setcompliment(bitvect1);
                printf("A' = ");
                printset(result);
                break;

            case 5:
                setcompliment(bitvect2);
                printf("B' = ");
                printset(result);
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}

