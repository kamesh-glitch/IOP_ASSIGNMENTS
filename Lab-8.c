#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    for (int i = 1; i <= 50; i++) {
        int program_no;
        printf("Enter the program number (78-88): ");
        scanf("%d", &program_no);
        getchar(); // Consume the newline character left in the input buffer
        switch (program_no) {
            case 78:
            {
                printf("This is program 78\n");
                printf("Enter a line of text to check its length using function: ");
                char str[100];
                int i=0;
                while (1) {
                    char c;
                    scanf("%c", &c);
                    if (c == '\n') {
                        str[i] = '\0';
                        break; 
                    } else {
                        str[i] = c;
                        i++;
                    }
                };
                printf("You entered: %s\n", str);
                printf("Length of the string: %lu\n", i);
                break;
            }
            case 79:
            {
                printf("This is program 79\n");
                struct Book {
                    char *name;
                    char *author;
                };
                struct Book tamil = {"Tamil Literature", "Thiruvalluvar"};
                printf("Book Name: %s \n", tamil.name);
                printf("Author: %s\n", tamil.author);
                break;
            }
            case 80:
            {
                printf("This is program 80\n");
                struct Book {
                    char *name;
                    char *author;
                };
                struct Book tamil = {"Tamil Literature", "Thiruvalluvar"};
                struct Book *p = &tamil;
                printf("Book Name: %s \n", (*p).name);
                printf("Author: %s \n", p->author);
                break;
            }
            case 81:
            {
                printf("This is program 81\n");
                int isVowel(char a) {
                    a = tolower(a); 
                    if (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u') return 1;
                    else return 0;
                }
                printf("Enter a character to check if it is vowel or not :");
                scanf("%c");
                break;
            }
            case 82:
            {
                printf("This is program 82\n");
                break;
            }
            case 83:
            {
                printf("This is program 83\n");
                break;
            }
            case 84:
            {
                printf("This is program 84\n");
                break;
            }
            case 85:
            {
                printf("This is program 85\n");
                break;
            }
            case 86:
            {
                printf("This is program 86\n");
                break;
            }
            case 87:
            {
                printf("This is program 87\n");
                break;
            }
            case 88:
            {
                printf("This is program 88\n");
                break;
            }
        }
    }
}