#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[100];
    int n = 0, choice, i;

    do {
        printf("\n===== PROGRAM MENU =====\n");
        printf("1. Enter number of elements and their values\n");
        printf("2. Display array elements\n");
        printf("3. Count prime numbers in the array\n");
        printf("4. Find the second smallest value in the array\n");
        printf("5. Insert an element at any position\n");
        printf("6. Delete an element at a specific position\n");
        printf("7. Sort the array in descending order (Bubble Sort)\n");
        printf("8. Search for an element (Binary Search)\n");
        printf("9. Remove duplicate elements\n");
        printf("10. Reverse the array\n");
        printf("0. Exit\n");
        printf("=========================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                do {
                    printf("Enter number of elements (0 < n <= 100): ");
                    scanf("%d", &n);
                } while (n <= 0 || n > 100);
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                printf("Array elements:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d, ", i, arr[i]);
                }
                break;

            case 3: {
                int count = 0;
                for (i = 0; i < n; i++) {
                    int num = arr[i];
                    int isPrime = 1;
                    if (num < 2) isPrime = 0;
                    else {
                        for (int j = 2; j * j <= num; j++) {
                            if (num % j == 0) {
                                isPrime = 0;
                                break;
                            }
                        }
                    }
                    if (isPrime == 1) count++;
                }
                printf("Number of prime numbers in the array: %d\n", count);
                break;
            }

            case 4: {
                if (n < 2) {
                    printf("Array doesn't have enough elements!\n");
                    break;
                }
                int min1 = arr[0], min2 = 1000000000;
                for (i = 1; i < n; i++) {
                    if (arr[i] < min1) {
                        min2 = min1;
                        min1 = arr[i];
                    } else if (arr[i] > min1 && arr[i] < min2) {
                        min2 = arr[i];
                    }
                }
                if (min2 == 1000000000)
                    printf("No second smallest value (all elements are the same).\n");
                else
                    printf("The second smallest value is: %d\n", min2);
                break;
            }

            case 5: {
                int pos, value;
                printf("Enter value to insert: ");
                scanf("%d", &value);
                printf("Enter position to insert (0 -> %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Invalid position!\n");
                    break;
                }
                for (i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = value;
                n++;
                printf("Element inserted successfully!\n");
                break;
            }

            case 6: {
                int pos;
                printf("Enter position to delete (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Invalid position!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Element at position %d deleted.\n", pos);
                break;
            }

            case 7: {
                for (int pass = 0; pass < n - 1; pass++) {
                    for (int j = 0; j < n - pass - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Array after sorting (descending):\n");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 8: {
                int x;
                printf("Enter value to search: ");
                scanf("%d", &x);

                int left = 0, right = n - 1, found = 0;
                while (left <= right) {
                    int mid = (left + right) / 2;
                    if (arr[mid] == x) {
                        found = 1;
                        break;
                    } else if (arr[mid] > x)
                        left = mid + 1;
                    else
                        right = mid - 1;
                }

                if (found)
                    printf("Element %d exists in the array.\n", x);
                else
                    printf("Element %d does not exist in the array.\n", x);
                break;
            }

            case 9: {
                for (i = 0; i < n; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (arr[i] == arr[j]) {
                            for (int k = j; k < n - 1; k++) {
                                arr[k] = arr[k + 1];
                            }
                            n--;
                            j--;
                        }
                    }
                }
                printf("Array after removing duplicates:\n");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 10: {
                for (i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - i - 1];
                    arr[n - i - 1] = temp;
                }
                printf("Array after reversing:\n");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}

