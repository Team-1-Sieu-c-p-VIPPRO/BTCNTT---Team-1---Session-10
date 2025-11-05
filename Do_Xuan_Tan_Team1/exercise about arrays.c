 #include <stdio.h>
#include <limits.h>

int main() {
    int arr[100];
    int n = 0; 
    int choice;
    int i, j, k; // 

    do {
        printf("\n+================== MENU CHUONG TRINH ==================+\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Dem so luong so nguyen to trong mang\n");
        printf("4. Tim gia tri nho thu hai trong mang\n");
        printf("5. Them mot phan tu vao vi tri bat ky\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang giam dan (Bubble Sort)\n");
        printf("8. Tim kiem phan tu (Binary Search)\n");
        printf("9. Xoa cac phan tu trung lap\n");
        printf("10. Dao nguoc thu tu phan tu\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1: {
                do {
                    printf("Nhap so phan tu (0 < n <= 100): ");
                    scanf("%d", &n);
                } while (n <= 0 || n > 100);

                for (i = 0; i < n; i++) {
                    printf("Nhap arr[%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2: {
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++) {
                    printf("arr[%d]=%d", i, arr[i]);
                    if (i < n - 1) 
					printf(", ");
                }
                printf("\n");
                break;
            }

            case 3: {
                int count = 0;
                for (i = 0; i < n; i++) {
                    int x = arr[i];
                    int prime = 1;
                    if (x < 2) prime = 0;
                    for (j = 2; j * j <= x; j++) {
                        if (x % j == 0) {
                            prime = 0;
                            break;
                        }
                    }
                    if (prime == 1) count++;
                }
                printf("Co %d so nguyen to trong mang.\n", count);
                break;
            }

            case 4: {
                int min1 = INT_MAX, min2 = INT_MAX;
                for (i = 0; i < n; i++) {
                    if (arr[i] < min1) {
                        min2 = min1;
                        min1 = arr[i];
                    } else if (arr[i] > min1 && arr[i] < min2) {
                        min2 = arr[i];
                    }
                }
                if (min2 == INT_MAX)
                    printf("Khong co gia tri nho thu hai khac nhau.\n");
                else
                    printf("Gia tri nho thu hai la: %d\n", min2);
                break;
            }

            case 5: {
                int value, pos;
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                printf("Nhap vi tri muon chen (0..%d): ", n);
                scanf("%d", &pos);

                if (pos < 0 || pos > n) printf("Vi tri khong hop le!\n");
                else {
                    for (i = n; i > pos; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[pos] = value;
                    n++;
                    printf("Mang sau khi chen: ");
                    for (i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }

            case 6: {
                int pos;
                printf("Nhap vi tri can xoa (0..%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) printf("Vi tri khong hop le!\n");
                else {
                    for (i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Mang sau khi xoa: ");
                    for (i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }

            case 7: {
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - 1 - i; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep giam dan: ");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 8: {
                int x, left = 0, right = n - 1, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                while (left <= right) {
                    int mid = (left + right) / 2;
                    if (arr[mid] == x) {
                        found = 1;
                        break;
                    } else if (x < arr[mid])
                        left = mid + 1;
                    else
                        right = mid - 1;
                }
                if (found) printf("Ton tai trong mang\n");
                else printf("Khong ton tai\n");
                break;
            }

            case 9: {
                for (i = 0; i < n; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (arr[i] == arr[j]) {
                            for (k = j; k < n - 1; k++) {
                                arr[k] = arr[k + 1];
                            }
                            n--;
                            j--;
                        }
                    }
                }
                printf("Mang sau khi xoa trung lap: ");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 10: {
                for (i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - 1 - i];
                    arr[n - 1 - i] = temp;
                }
                printf("Mang sau khi dao nguoc: ");
                for (i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}

