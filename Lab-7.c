#include <stdio.h>
#include <math.h>
#include <ctype.h>

int main() {
    for (int i = 1; i <= 100; i++) {
        int program_no;     
        printf("Enter the program number (67-77): ");
        scanf("%d", &program_no);
        switch (program_no) {
            case 67:
            {
                printf("This is program 67\n");
                int isOdd(int n) {
                    return n % 2 != 0;
                }
                int n;
                printf("Enter a number to check if it is odd or even using function: ");
                scanf("%d", &n);
                if (isOdd(n)) {
                    printf("The number is odd.\n");
                } else {
                    printf("The number is even.\n");
                }
                break;
            }
            case 68:
            {
                printf("This is program 68\n");
                int isPalindrome(int n) {
                    int original = n, reversed = 0;
                    while (n > 0) {
                        reversed = reversed * 10 + n % 10;
                        n /= 10;
                    }
                    return original == reversed;
                }
                int n;
                printf("Enter a number to check if it is a palindrome using function: ");
                scanf("%d", &n);
                if (isPalindrome(n)) {
                    printf("The number is a palindrome.\n");
                } else {
                    printf("The number is not a palindrome.\n");
                }
                break;
            }
            case 69:
            {
                printf("This is program 69\n");
                int isArmstrong(int n) {
                    int original = n, sum = 0, digits = 0;
                    while (n > 0) {
                        digits++;
                        n /= 10;
                    }
                    n = original;
                    while (n > 0) {
                        int digit = n % 10;
                        sum += pow(digit, digits);
                        n /= 10;
                    }
                    return sum == original;
                }
                int n;
                printf("Enter a number to check if it is an Armstrong number using function: ");
                scanf("%d", &n);
                if (isArmstrong(n)) {
                    printf("The number is an Armstrong number.\n");
                } else {
                    printf("The number is not an Armstrong number.\n");
                }
                break;
            }
            case 70:
            {
                printf("This is program 70\n");
                int interchange(int *x, int *y) {
                    int temp = *x;
                    *x = *y;
                    *y = temp;
                }
                int X, Y;
                printf("Enter two numbers X and Y to interchange using function:\n");
                scanf("%d %d", &X, &Y);
                interchange(&X, &Y);
                printf("After interchange: X = %d, Y = %d\n", X, Y);
                break;
            }
            case 71:
            {
                printf("This is program 71\n");
                int fibo(int n) {
                    int fibonacci(int n) {
                        if (n <= 1) return n;
                        return fibonacci(n - 1) + fibonacci(n - 2);
                    }
                    for (int i = 0; i < n; i++) {
                        printf("%d ", fibonacci(i));
                    }
                    printf("\n");
                }
                
                printf("Fibonacci series (n = 5): ");
                fibo(5);
                printf("Fibonacci series (n = 10): ");
                fibo(10);
                printf("Fibonacci series (n = 15): ");
                fibo(15);
                printf("Enter the number of terms for Fibonacci series using function: ");
                int n;
                scanf("%d", &n);
                printf("Fibonacci series: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", fibo(i));
                }
                printf("\n");
                break;
            }
            case 72:
            {
                printf("This is program 72\n");
                int isPrime(int n) {
                    if (n <= 1) return 0;
                    for (int i = 2; i <= sqrt(n); i++) {
                        if (n % i == 0) return 0;
                    }
                    return 1;
                }
                int n;
                printf("Enter a number to check if it is prime using function: ");
                scanf("%d", &n);
                if (isPrime(n)) {
                    printf("%d is a prime number.\n", n);
                } else {
                    printf("%d is not a prime number.\n", n);
                }
                break;
            }
            case 73:
            {
                printf("This is program 73\n");
                int fact(int n) {
                    if (n == 0) return 1;
                    return n * fact(n - 1);
                }
                int comb(int n, int r) {
                    return fact(n) / (fact(r) * fact(n - r));
                }
                int n, r;
                printf("Enter n and r to calculate combination (nCr) using function: ");
                scanf("%d %d", &n, &r);
                printf("Combination (nCr) = %d\n", comb(n, r));
                break;
            }
            case 74:
            {
                printf("This is program 74\n");
                int findMax(int a[], int size) {
                    int max = a[0];
                    for (int i = 1; i < size; i++) {
                        if (a[i] > max) {
                            max = a[i];
                        }
                    }
                    return max;
                }
                int a[6] = {5, 3, 8, 6, 2, 7};
                printf("Array: ");
                for (int i = 0; i < 6; i++) {
                    printf("%d ", a[i]);
                }
                printf("\nMaximum element: %d\n", findMax(a, 6));
                break;
            }
            case 75:
            {
                printf("This is program 75\n");
                // related to concept Book
                break;
            }
            case 76:
            {
                printf("This is program 76\n");
                // related to concept Book
                break;
            }
            case 77:
            {
                printf("This is program 77\n");
                int isVowel(char c) {
                    c = tolower(c);
                    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
                }
                char c;
                printf("Enter a character to check if it is a vowel using function: ");
                scanf(" %c", &c);
                if (isVowel(c)) {
                    printf("%c is a vowel.\n", c);
                } else {
                    printf("%c is not a vowel.\n", c);
                }
                break;
            }
            default:
                printf("Invalid program number. Please enter a number between 67 and 77.\n");
        }
    }
}