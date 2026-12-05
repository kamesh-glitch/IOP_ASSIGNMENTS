#include <stdio.h>

int main() {
    for (int i = 1; i <= 100; i++) {
        int program_no;
        printf("Enter the program number (56-66): ");
        scanf("%d", &program_no);
        switch (program_no) {
            case 56:
            {
                printf("This is program 56\n");
                int a[6] = {5,3,8,6,2,7}, temp;
                printf("Array before sorting: ");
                for (int i=0; i<6; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                for (int i=0; i<5; i++) {
                    for (int j=0; j<5-i; j++) {
                        if (a[j] > a[j+1]) {
                            temp = a[j];
                            a[j] = a[j+1];
                            a[j+1] = temp;
                        }
                    }
                }
                printf("Array after sorting: ");
                for (int i=0; i<6; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            }
            case 57:
            {
                printf("This is program 57\n");
                int a[6] = {5,3,8,6,2,7}, temp;
                printf("Array before reversing: ");
                for (int i = 0; i < 6; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                for (int i = 0; i < 3; i++) {
                    temp = a[i];
                    a[i] = a[5-i];
                    a[5-i] = temp;
                }
                printf("Array after reversing: ");
                for (int i = 0; i < 6; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            }
            case 58:
            {
                printf("This is program 58\n");
                printf("Enter the elements of 3*3 matrix to find min and max:\n");
                int matrix[3][3], min = 99999999, max = -99999999;
                for (int i = 0; i < 3; i++) {
                    printf("Enter row %d: ", i + 1);
                    for (int j = 0; j < 3; j++) {
                        scanf("%d", &matrix[i][j]);
                        if (matrix[i][j] < min) {
                            min = matrix[i][j];
                        }
                        if (matrix[i][j] > max) {
                            max = matrix[i][j];
                        }
                    }
                }
                printf("Minimum element: %d\n", min);
                printf("Maximum element: %d\n", max);

                break;
            }
            case 59:
            {
                printf("This is program 59\n");
                int a[3][3], sum[3] = {0};
                printf("Enter the elements of 3*3 matrix to get sum of each row:\n");
                for (int i = 0; i < 3; i++) {
                    printf("Enter row %d: ", i + 1);
                    for (int j = 0; j < 3; j++) {
                        scanf("%d", &a[i][j]);
                        sum[i] += a[i][j];
                    }
                }
                printf("Sum of elements in each row:\n");
                for (int i = 0; i < 3; i++) {
                    printf("Row %d: %d\n", i + 1, sum[i]);
                }
                break;
            }
            case 60:
            {
                printf("This is program 60\n");
                int a[3][3],temp;
                printf("Enter the elements of 3*3 matrix to get its transpose:\n");
                for (int i = 0; i < 3; i++) {
                    printf("Enter row %d: ", i + 1);
                    for (int j = 0; j < 3; j++) {
                        scanf("%d", &a[i][j]);
                    }
                }
                printf("Original matrix:\n");
                for (int i=0; i<3; i++) {
                    for (int j=0; j<3; j++) {
                        printf("%d ", a[i][j]);
                    }
                    printf("\n");
                }
                printf("Transpose of the matrix:\n");
                for (int i=0; i<3; i++) {
                    for (int j=0; j<i+1; j++) {
                        temp = a[i][j];
                        a[i][j] = a[j][i];
                        a[j][i] = temp;
                    }
                }
                for (int i=0; i<3; i++) {
                    for (int j=0; j<3; j++) {
                        printf("%d ", a[i][j]);
                    }
                    printf("\n");
                }
                break;
            }
            case 61:
            {
                printf("This is program 61\n");
                int a[3][3], b[3][3] = {{4, 7, 2}, {3, 6, 1}, {5, 8, 9}}, c[3][3];
                printf("Enter the elements of first 3*3 matrix:\n");
                for (int i = 0; i < 3; i++) {
                    printf("Enter row %d: ", i + 1);
                    for (int j = 0; j < 3; j++) {
                        scanf("%d", &a[i][j]);
                    }
                }
                printf("A matrix:\n");
                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {
                        printf("%d ", a[i][j]);
                    }
                    printf("\n");
                }
                printf("B matrix:\n");
                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {
                        printf("%d ", b[i][j]);
                    }
                    printf("\n");
                }
                for (int i=0; i<3; i++){
                    for (int j=0; j<3; j++){
                        c[i][j] = a[i][j] - b[i][j];
                    }
                }
                printf("A - B Difference:\n");
                for (int i=0; i<3; i++){
                    for (int j=0; j<3; j++){
                        printf("%d ", c[i][j]);
                    }
                    printf("\n");
                }
                break;
            }
            case 62:
            {
                printf("This is program 62\n");
                printf("Enter the elements of 3*3 matrix A:\n");
                int a[3][3], b[3][3] = {{4, 7, 2}, {3, 6, 1}, {5, 8, 9}}, c[3][3] ={0};
                for (int i=0; i<3; i++){
                    for (int j=0; j<3; j++){
                        scanf("%d", &a[i][j]);
                    }
                }
                printf("A matrix:\n");
                for (int i=0; i<3; i++){    
                    for (int j=0; j<3; j++){
                        printf("%d ", a[i][j]);
                    }
                    printf("\n");
                }
                printf("B matrix:\n");
                for (int i=0; i<3; i++){
                    for (int j=0; j<3; j++){
                        printf("%d ", b[i][j]);
                    }
                    printf("\n");
                }
                for (int i=0; i<3; i++) {
                    for (int j=0; j<3; j++) {
                        for (int k=0; k<3; k++) {
                            c[i][j] += a[i][k] * b[k][j];
                        }
                    }
                }
                printf("A * B Product:\n");
                for (int i=0; i<3; i++){
                    for (int j=0; j<3; j++){
                        printf("%d ", c[i][j]);
                    }
                    printf("\n");
                }
                break;
            }
            case 63:
            {
                printf("This is program 63\n");
                int a[6] = {5,3,8,6,2,7}, n, found = 0;
                printf("Enter the number to search in the array: ");
                scanf("%d", &n);
                printf("Array: ");
                for (int i=0; i<6; i++){
                    printf("%d ", a[i]);
                    if (a[i] == n) {
                        found = 1;
                    }
                }
                printf("\n");
                if (found) {
                    printf("Number found in the array.\n");
                } else {
                    printf("Number not found in the array.\n");
                }
                break;
            }
            case 64:
            {
                printf("This is program 64\n");
                int a[11] = {5,3,8,2,2,3,5,6,5,2,7}, n, count = 0;
                printf("Enter the number to print the occurrence of it: ");
                scanf("%d", &n);
                printf("Array: ");
                for (int i=0; i<11; i++){
                    printf("%d ", a[i]);
                    if (a[i] == n) {
                        count++;
                    }
                }
                printf("\n");
                printf("The number %d occurs %d times in the array.\n", n, count);
                break;
            }
            case 65:
            {
                printf("This is program 65\n");
                int isOdd(int n) {
                    return n % 2 != 0;
                }
                int n;
                printf("Enter a number to check if it is odd or even using function: ");
                scanf("%d", &n);
                if (isOdd(n)) {
                    printf("The number %d is odd.\n", n);
                } else {
                    printf("The number %d is even.\n", n);
                }
                break;
            }
            case 66:
            {
                printf("This is program 66\n");
                int isPalindrome(int n) {
                    int reversed = 0, original = n;
                    while (n > 0) {
                        reversed = reversed * 10 + n % 10;
                        n /= 10;
                    }
                    return original == reversed;
                }
                int n;
                printf("Enter a number to check if it is Palindrome or not: ");
                scanf("%d", &n);
                if (isPalindrome(n)) {
                    printf("The number %d is a palindrome.\n", n);
                } else {
                    printf("The number %d is not a palindrome.\n", n);
                }
                break;
            }
            default:
                printf("Invalid program number. Please enter a number between 56 and 66.\n");
        }
    }
}