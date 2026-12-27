// length of the string
// compare the strings
// concatinate strings
// vowels, consonants
// remove spaces
// reverse the string
// palindrome
// count words in the sentences
// lower to upper
// frequency of character
#include<stdio.h>
#include<string.h>

int lens(char a[50]);
int cmps(char s[50], char b[50]);
void cats(char s[50], char b[50], char c[50]);
void v_c(char s[50]);



void main(){
    printf("------MENU------\n");
    printf("1. Length of the string\n2. Compare the two strings\n3. Concatinate two stringsn\n4. Find the number of vowels and consonants\n5. Remove spaces in a sentence\n6. Reverse the string\n7. Check if the string is palindrome or not\n8. Count the words in a sentence\n9. Convert the string from lower case to upper case\n10. Check the frequency of a character");
    int op;
    char s[50], b[50],s3[50], s4[50], c[50], a[50], s5[50];
    do{
        printf("Enter the option :");
        scanf("%d", &op);
        switch (op){
            case 1:
                
                printf("Enter the string : ");
                scanf("%s", a);
                printf("Length is : %d", lens(a));
                break;
            case 2:
               
                printf("Enter the first string : ");
                scanf("%s", s);
                printf("Enter the second string : ");
                scanf("%s", b);
                int x = cmps(s, b);
                if (x == 0){
                    printf("Strings are same ");
                }
                else{
                    printf("Strings are not same");
                }
                break;
            case 3:
                printf("Enter the first string : ");
                scanf("%s", s);
                printf("Enter the second string : ");
                scanf("%s", b);
                cats(s3, s4, c);
                printf("String is : %s", c);
                break;
            case 4:
                printf("Enter the string : ");
                scanf("%s", s5);
                v_c(s5);
                break;
            default:
            break;
                
        }
    }while(op <= 10 || op >= 1);
    printf("Thank you!!");
}

int lens(char a[50]){
    int i, len = 0;
    for(i = 0; a[i] != '\0'; i++){
        len++;
    }
    return len;
}

int cmps(char s[50], char b[50]){
    int i, l1, l2;
    l1 = lens(s);
    l2 = lens(b);
    if (l1 != l2){
        return 1;
    }
    else{
        for(i = 0; s[i] != '\0'; i++){
            if (s[i] != b[i]){
                return 1; 
            }
        }
        return 0;
    }
}

void cats(char s[50], char b[50], char c[50]){
    int i, k = 0;
    for(i = 0; s[i] != '\0'; i++){
        c[k] = s[i];
        k++;
    }
    for(i = 0; b[i] != '\0'; i++){
        c[k] = b[i];
        k++;
    }
    c[k] = '\0';
}

void v_c(char s[50]){
    char s1[50] = "aeiouAEIOU";
    int i, j, c = 0, v= 0;
    for(i = 0; s1[i] != '\0'; i++){
        for (j = 0; s[j] != '\0'; j++){
            if(s1[i] == s[j]){
                v ++;
            }
            
        }
    }
    int x = lens(s);
    c = x-v;
    printf("Vowel count : %d\n", v);
    printf("Consonant count : %d", c);
}