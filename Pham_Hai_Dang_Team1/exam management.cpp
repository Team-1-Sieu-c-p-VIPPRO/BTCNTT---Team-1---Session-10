#include <stdio.h>

int main() {
    int n; 
    float diem[100]; 
    float tong = 0, max, min;
    int gioi = 0, kha = 0, tb = 0, yeu = 0;

    do {
        printf("Nhap so luong sinh vien (n > 0): ");
        scanf("%d", &n);
        if (n <= 0) {
        	printf("So luong sinh vien phai lon hon 0!\n");
		}
            
    } while (n <= 0);
    
     for (int i = 0; i < n; i++) {
        do {
            printf("Nhap diem sinh vien thu %d: ", i + 1);
            scanf("%f", &diem[i]);
            if (diem[i] < 0 || diem[i] > 10)
                printf("Diem khong hop le! Vui long nhap lai (0-10).\n");
        } while (diem[i] < 0 || diem[i] > 10);
    }
    
	 printf("\nDanh sach diem:\n");
    for (int i = 0; i < n; i++) {
        printf("%.2f ", diem[i]);
    }
    printf("\n");
	
    for (int i = 0; i < n; i++) {
        tong += diem[i];
    }
         printf("Tong: %f", tong);
			     
    float dtb = tong / n;
    printf("\nDiem trung binh: %.2f\n", dtb);

    for (int i = 0; i < n; i++) {
        if (diem[i] >= 8.0)
            gioi++;
        else if (diem[i] >= 6.5)
            kha++;
        else if (diem[i] >= 5.0)
            tb++;
        else
            yeu++;
    }
    
    printf("So luong sinh vien theo hoc luc:\n");
	printf("gioi: %d\n", gioi);
	printf("kha: %d\n", kha);
	printf("tb: %d\n", tb);
	printf("yeu: %d\n", yeu);
	
	max = min = diem[0];
	for (int i = 1; i < n; i++) {
		if (diem[i] > max) max = diem[i];
		if (diem[i] < min) min = diem[i]; 
	} 
	printf("Diem cao nhat: %.2f\n",max);
	printf("Diem thap nhat: %.2f\n", min);
	 
    return 0;
}

