#include <stdio.h>
 
int arr[100];
int n = 0;

void menu() {
    printf("\n+---Chuong trinh quan ly danh sach so nguyen---+\n");
    printf("|--------------------MENU----------------------|\n");
    printf("|1. Khoi tao mang ban dau                      |\n");
    printf("|2. Hien thi danh sach phan tu                 |\n");
    printf("|3. Chen them 1 so vao vi tri nhap vao         |\n");
    printf("|4. Xoa theo vi tri                            |\n");
    printf("|5. Cap nhat gia tri theo vi tri               |\n");
    printf("|6. Thoat chuong trinh                         |\n");
    printf("+----------------------------------------------+\n");
    printf("->> Moi ban nhap chuc nang : ");
}

    int main() {
    int choice;
    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("\nNhap so luong phan tu can khoi tao: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap gia tri phan tu %d: ", i);
                    scanf("%d", &arr[i]);
                }
                printf("<<--- Nhap thanh cong %d phan tu vao mang --->>\n", n);
                break;
            }
            case 2: {
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("\n-------DANH SACH CAC PHAN TU TRONG MANG---------\n[ ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("]\n");
                }
                break;
            }
            case 3: {
                int pos, value;
                printf("\nNhap vi tri can them phan tu: ");
                scanf("%d", &pos);
                if (pos < 0 || pos > n || n == 100) {
                    printf("Vi tri khong hop le hoac mang da day!\n");
                } else {
                    printf("Nhap gia tri can them tai vi tri %d: ", pos);
                    scanf("%d", &value);
                    for (int i = n; i > pos; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[pos] = value;
                    n++;
                    printf("<<--Them thanh cong so %d vao vi tri %d-->>\n", value, pos);
                }
                break;
            }
            case 4: {
                int pos;
                char confirm;
                printf("\nNhap vao vi tri can xoa phan tu: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Ban co chac chan muon xoa phan tu nay khong (Y/N)? ");
                    scanf(" %c", &confirm);
                    if (confirm == 'Y' || confirm == 'y') {
                        for (int i = pos; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        printf("<<--Da xoa thanh cong phan tu tai vi tri %d-->>\n", pos);
                    } else {
                        printf("Huy thao tac xoa!\n");
                    }
                }
                break;
            }
            case 5: {
                int pos, value;
                printf("\nNhap vao vi tri phan tu can cap nhat: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap vao gia tri moi (gia tri cu %d): ", arr[pos]);
                    scanf("%d", &value);
                    arr[pos] = value;
                    printf("<<Da cap nhat thanh cong phan tu tai vi tri %d>>\n", pos);
                }
                break;
            }
            case 6: {
                printf("Thoat chuong trinh!\n");
                break;
            }
            default: {
                printf("Chuc nang khong hop le!\n");
                break;
            }
        }
    } while (choice != 6);

    return 0;
}
