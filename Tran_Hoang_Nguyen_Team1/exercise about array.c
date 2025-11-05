#include <stdio.h>

int main() {
    int arr[100];
    int n = 0, choice, i, j;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Enter the number of elements and values for the array\n");
        printf("2. Print the values of the elements in the array\n");
        printf("3. Count the number of prime numbers in the array\n");
        printf("4. Find the second smallest value in the array\n");
        printf("5. Add an element to a random position in the array\n");
        printf("6. Delete element at a specific position\n");
        printf("7. Sort the array in descending order (Bubble Sort)\n");
        printf("8. Search for an element in the array (Binary Search)\n");
        printf("9. Remove all duplicate elements in the array\n");
        printf("10. Reverse the order of elements in the array\n");
        printf("0. EXIT\n");
        printf("===========================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                do {
                    printf("Enter n (0 < n <= 100): ");
                    scanf("%d", &n);
                    if (n <= 0 || n > 100)
                        printf("Invalid n! Please re-enter.\n");
                } while (n <= 0 || n > 100);

                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                printf("Array elements:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;

            case 3: {
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                int count = 0;
                for (i = 0; i < n; i++) {
                    int num = arr[i];
                    int isPrime = 1;

                    if (num < 2)
                        isPrime = 0;
                    else {
                        for (j = 2; j < num; j++) {
                            if (num % j == 0) {
                                isPrime = 0;
                                break;
                            }
                        }
                    }

                    if (isPrime == 1)
                        count++;
                }
                printf("Number of prime numbers: %d\n", count);
                break;
            }

            case 4: {
                if (n < 2) {
                    printf("Not enough elements!\n");
                    break;
                }
                int min1 = arr[0], min2;
                for (i = 1; i < n; i++) {
                    if (arr[i] < min1)
                        min1 = arr[i];
                }
                min2 = 2147483647;
                for (i = 0; i < n; i++) {
                    if (arr[i] > min1 && arr[i] < min2)
                        min2 = arr[i];
                }
                if (min2 == 2147483647)
                    printf("No second smallest value.\n");
                else
                    printf("Second smallest value: %d\n", min2);
                break;
            }

            case 5: {
                int value, pos;
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                printf("Enter value to add: ");
                scanf("%d", &value);
                printf("Enter position to insert (0 - %d): ", n);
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
                printf("Element added successfully!\n");
                break;
            }

            case 6: {
                int pos;
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                printf("Enter position to delete (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Invalid position!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Element deleted successfully!\n");
                break;
            }

            case 7: {
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                int swapped;
                for (i = 0; i < n - 1; i++) {
                    swapped = 0;
                    for (j = 0; j < n - i - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                            swapped = 1;
                        }
                    }
                    if (swapped == 0)
                        break;
                }
                printf("Array sorted in descending order!\n");
                break;
            }

            case 8: {
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                int value, low = 0, high = n - 1, mid, found = 0;
                printf("Enter value to search: ");
                scanf("%d", &value);

                while (low <= high) {
                    mid = (low + high) / 2;
                    if (arr[mid] == value) {
                        found = 1;
                        break;
                    } else if (arr[mid] < value)
                        high = mid - 1;
                    else
                        low = mid + 1;
                }
                if (found)
                    printf("Element found!\n");
                else
                    printf("Element not found!\n");
                break;
            }

            case 9: {
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                for (i = 0; i < n; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (arr[i] == arr[j]) {
                            for (int k = j; k < n - 1; k++) {
                                arr[k] = arr[k + 1];
                            }
                            n--;
                            j--;
                        }
                    }
                }
                printf("Duplicates removed.\n");
                break;
            }

            case 10: {
                if (n == 0) {
                    printf("Array is empty!\n");
                    break;
                }
                for (i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - 1 - i];
                    arr[n - 1 - i] = temp;
                }
                printf("Array reversed successfully!\n");
                break;
            }

            case 0:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 0);

    return 0;
}

