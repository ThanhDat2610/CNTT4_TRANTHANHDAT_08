#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int i, j, n = 0;
    int arr[100];
    int choice;
    int isPrime;
    int sum = 0;
    int addValue;
    int indexDelete;
    int temp;
    int existValue;
	int exist=0;
    while (1) {
        printf("\n*********** MENU *************");
        printf("\n1. Nhap so luong phan tu va gia tri tung phan tu trong mang");
        printf("\n2. In ra gia tri cac phan tu trong mang");
        printf("\n3. Tinh tong cac so nguyen to trong mang");
        printf("\n4. In ra cac phan tu co index la so le trong mang");
        printf("\n5. Them moi mot phan tu vao cuoi mang");
        printf("\n6. Xoa phan tu tai vi tri cu the");
        printf("\n7. Sap xep mang theo thu tu giam dan");
        printf("\n8. Kiem tra su ton tai cua phan tu trong mang");
        printf("\n10. Tat ca cac so am cho thanh am");
        printf("\n0. Thoat");
        printf("\nNhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("Nhap gia tri cho phan tu thu %d: ", i + 1);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                printf("Mang hien tai:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;

            case 3: {
                sum = 0;
                printf("Cac so nguyen to trong mang la: ");
                for (i = 0; i < n; i++) {
                    isPrime = 1;
                    if (arr[i] < 2) isPrime = 0;
                    else {
                        for (j = 2; j <= sqrt(arr[i]); j++) {
                            if (arr[i] % j == 0) {
                                isPrime = 0;
                                break;
                            }
                        }
                    }
                    if (isPrime == 1) {
                        printf("%d ", arr[i]);
                        sum += arr[i];
                    }
                }
                printf("\nTong cac so nguyen to: %d\n", sum);
                break;
            }

            case 4:
                printf("Cac gia tri co index la so le:\n");
                for (i = 0; i < n; i++) {
                    if (i % 2 != 0)
                        printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;

            case 5:
                printf("Nhap gia tri muon them vao cuoi mang: ");
                scanf("%d", &addValue);
                arr[n] = addValue;   // Thêm vào vị trí cuối
                n++;                 // Tăng số lượng phần tử
                printf("Da them %d vao cuoi mang.\n", addValue);
                break;

       
            case 6:
                printf("Nhap index ban muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &indexDelete);
                if (indexDelete < 0 || indexDelete >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (i = indexDelete; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--; // giảm số lượng phần tử
                    printf("Da xoa phan tu tai vi tri %d.\n", indexDelete);
                }
                break;

        
            case 7:
                for (i = 0; i < n - 1; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (arr[i] < arr[j]) {
                            temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep giam dan:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
			case 8:
				printf("Nhap gia tri bn muon kiem tra su ton tai: ");
				scanf("%d", &existValue);
				for(i=0;i<n;i++){
					if(arr[i]==existValue){
						exist=1;
					}
				}
				if(exist==1){
					printf("Gia tri co ton tai trong mang");
				}else{
					printf("Gia tri khong ton tai trong mang");
				}
				break;
			case 10:
				for(i=0; i<n; i++){
					if(arr[i]<0){
					
						arr[i]=0;
					}
				}
				break;
           
            default:
                printf("Lua chon khong hop le, vui long nhap lai.\n");
        }
    }

    return 0;
}
