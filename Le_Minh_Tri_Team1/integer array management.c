#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int i, j;

// Ham kiem tra so nguyen to
bool isPrime(int n) {
    if (n < 2) return false;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

// Nhap mang
void inputArray(int arr[], int *n) {
    do {
        printf("Nhap so phan tu n (0 < n <= 100): ");
        scanf("%d", n);
    } while (*n <= 0 || *n > MAX);

    for (i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

// In mang
void printArray(int arr[], int n) {
    for (i = 0; i < n; i++) {
        printf("arr[%d] = %d", i, arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("\n");
}

// demm so nguyen to
int countPrime(int arr[], int n) {
    int count = 0;
    for (i = 0; i < n; i++)
        if (isPrime(arr[i])) count++;
    return count;
}

// Tim gia tri nho thu hai
int secondMin(int arr[], int n) {
    if (n < 2) return -1;
    int min = arr[0], second = 1000000000;
    for (i = 1; i < n; i++)
        if (arr[i] < min) min = arr[i];
    for (i = 0; i < n; i++)
        if (arr[i] > min && arr[i] < second)
            second = arr[i];
    return (second == 1000000000) ? min : second;
}

// Them phan tu vào vi tri
void insertAt(int arr[], int *n) {
    int x, pos;
    if (*n >= MAX) {
        printf("Mang da day!\n");
        return;
    }
    printf("Nhap gia tri can chen: ");
    scanf("%d", &x);
    printf("Nhap vi tri can chen (0 -> %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (i = *n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = x;
    (*n)++;
}

// Xaa phan tu toi vi tri
void deleteAt(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri can xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

// Sap xep giam dan (Bubble Sort)
void sortDescending(int arr[], int n) {
    int t;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (arr[j] < arr[j + 1]) {
                t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
}

// Tim kiem nhi phan (tren mang giam dan)
void binarySearch(int arr[], int n) {
    int x, l = 0, r = n - 1, mid, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    while (l <= r) {
        mid = (l + r) / 2;
        if (arr[mid] == x) { found = 1; break; }
        else if (arr[mid] < x) r = mid - 1;
        else l = mid + 1;
    }
    if (found) printf("=> Ton tai trong mang.\n");
    else printf("=> Khong ton tai.\n");
}

// Xoa phan tu trung lap
void removeDuplicate(int arr[], int *n) {
    for (i = 0; i < *n; i++) {
        for (j = i + 1; j < *n; ) {
            if (arr[i] == arr[j]) {
                int k;
                for (k = j; k < *n - 1; k++)
                    arr[k] = arr[k + 1];
                (*n)--;
            } else j++;
        }
    }
}

// Dao nguoc mang
void reverseArray(int arr[], int n) {
    int t;
    for (i = 0; i < n / 2; i++) {
        t = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = t;
    }
}

int main() {
    int arr[MAX], n = 0, choice;
    bool hasInput = false;

    do {
        printf("\n===== MENU CHUONG TRINH =====\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Dem so luong so nguyen to trong mang\n");
        printf("4. Tim gia tri nho thu hai trong mang\n");
        printf("5. Them mot phan tu vao vi tri bat ky\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang giam dan (Bubble Sort)\n");
        printf("8. Tim kiem phan tu (Binary Search)\n");
        printf("9. Xoa toan bo phan tu trung lap\n");
        printf("10. Dao nguoc thu tu phan tu trong mang\n");
        printf("0. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                hasInput = true;
                break;
            case 2:
                if (hasInput) printArray(arr, n);
                else printf("Chua co du lieu!\n");
                break;
            case 3:
                if (hasInput)
                    printf("So luong so nguyen to: %d\n", countPrime(arr, n));
                else printf("Chua co du lieu!\n");
                break;
            case 4:
                if (hasInput)
                    printf("Gia tri nho thu hai: %d\n", secondMin(arr, n));
                else printf("Chua co du lieu!\n");
                break;
            case 5:
                if (hasInput) insertAt(arr, &n);
                else printf("Chua co du lieu!\n");
                break;
            case 6:
                if (hasInput) deleteAt(arr, &n);
                else printf("Chua co du lieu!\n");
                break;
            case 7:
                if (hasInput) {
                    sortDescending(arr, n);
                    printf("Mang sau khi sap xep giam dan:\n");
                    printArray(arr, n);
                } else printf("Chua co du lieu!\n");
                break;
            case 8:
                if (hasInput) binarySearch(arr, n);
                else printf("Chua co du lieu!\n");
                break;
            case 9:
                if (hasInput) {
                    removeDuplicate(arr, &n);
                    printf("Mang sau khi xoa trung lap:\n");
                    printArray(arr, n);
                } else printf("Chua co du lieu!\n");
                break;
            case 10:
                if (hasInput) {
                    reverseArray(arr, n);
                    printf("Mang sau khi dao nguoc:\n");
                    printArray(arr, n);
                } else printf("Chua co du lieu!\n");
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}

