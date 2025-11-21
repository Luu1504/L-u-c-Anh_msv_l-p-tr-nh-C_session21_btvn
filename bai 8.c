#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Product {
    int id;
    char name[100];
    float importPrice;
    float exportPrice;
    int quantity;
};

struct Product products[100];
int count = 0;
float revenue = 0;

void nhapThongTinSanPham() {
    printf("Nhap so luong san pham: ");
    int n;
    scanf("%d", &n);
    getchar();
    
    for(int i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);
        
        printf("Nhap ma san pham: ");
        scanf("%d", &products[count].id);
        getchar();
        
        printf("Nhap ten san pham: ");
        fgets(products[count].name, 100, stdin);
        
        printf("Nhap gia nhap: ");
        scanf("%f", &products[count].importPrice);
        
        printf("Nhap gia ban: ");
        scanf("%f", &products[count].exportPrice);
        
        printf("Nhap so luong: ");
        scanf("%d", &products[count].quantity);
        getchar();
        
        revenue -= products[count].quantity * products[count].importPrice;
        count++;
    }
}

void hienThiSanPham() {
    if(count == 0) {
        printf("Khong co san pham nao!\n");
        return;
    }
    
    printf("\nDanh sach san pham:\n");
    for(int i = 0; i < count; i++) {
        printf("San pham %d:\n", i + 1);
        printf("  Ma SP: %d\n", products[i].id);
        printf("  Ten SP: %s", products[i].name);
        printf("  Gia nhap: %.2f\n", products[i].importPrice);
        printf("  Gia ban: %.2f\n", products[i].exportPrice);
        printf("  So luong: %d\n", products[i].quantity);
    }
}

void nhapSanPham() {
    int ma, found = -1;
    printf("Nhap ma san pham: ");
    scanf("%d", &ma);
    getchar();
    
    for(int i = 0; i < count; i++) {
        if(products[i].id == ma) {
            found = i;
            break;
        }
    }
    
    if(found != -1) {
        int sl;
        printf("San pham da ton tai. Nhap so luong can nhap them: ");
        scanf("%d", &sl);
        
        revenue -= sl * products[found].importPrice;
        products[found].quantity += sl;
        printf("Da nhap them %d san pham. So luong hien tai: %d\n", sl, products[found].quantity);
    } else {
        printf("Nhap thong tin san pham moi:\n");
        
        printf("Nhap ten san pham: ");
        fgets(products[count].name, 100, stdin);
        
        printf("Nhap gia nhap: ");
        scanf("%f", &products[count].importPrice);
        
        printf("Nhap gia ban: ");
        scanf("%f", &products[count].exportPrice);
        
        printf("Nhap so luong: ");
        scanf("%d", &products[count].quantity);
        getchar();
        
        products[count].id = ma;
        revenue -= products[count].quantity * products[count].importPrice;
        count++;
        printf("Them san pham moi thanh cong!\n");
    }
}

void capNhatSanPham() {
    int ma, found = -1;
    printf("Nhap ma san pham can cap nhat: ");
    scanf("%d", &ma);
    getchar();
    
    for(int i = 0; i < count; i++) {
        if(products[i].id == ma) {
            found = i;
            break;
        }
    }
    
    if(found == -1) {
        printf("Khong tim thay san pham co ma %d!\n", ma);
        return;
    }
    
    printf("Nhap thong tin moi:\n");
    
    printf("Ten san pham: ");
    fgets(products[found].name, 100, stdin);
    
    printf("Gia nhap: ");
    scanf("%f", &products[found].importPrice);
    
    printf("Gia ban: ");
    scanf("%f", &products[found].exportPrice);
    
    printf("So luong: ");
    scanf("%d", &products[found].quantity);
    getchar();
    
    printf("Cap nhat thanh cong!\n");
}

void sapXepSanPham() {
    int choice;
    printf("Chon kieu sap xep:\n");
    printf("1. Tang dan theo gia ban\n");
    printf("2. Giam dan theo gia ban\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    
    for(int i = 0; i < count - 1; i++) {
        for(int j = i + 1; j < count; j++) {
            if((choice == 1 && products[i].exportPrice > products[j].exportPrice) ||
               (choice == 2 && products[i].exportPrice < products[j].exportPrice)) {
                struct Product temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }
    
    printf("Sap xep thanh cong!\n");
}

void timKiemSanPham() {
    char ten[100];
    int found = 0;
    
    printf("Nhap ten san pham can tim: ");
    getchar();
    fgets(ten, 100, stdin);
    
    printf("\nKet qua tim kiem:\n");
    for(int i = 0; i < count; i++) {
        if(strstr(products[i].name, ten) != NULL) {
            printf("Ma SP: %d\n", products[i].id);
            printf("Ten SP: %s", products[i].name);
            printf("Gia nhap: %.2f\n", products[i].importPrice);
            printf("Gia ban: %.2f\n", products[i].exportPrice);
            printf("So luong: %d\n\n", products[i].quantity);
            found = 1;
        }
    }
    
    if(!found) {
        printf("Khong tim thay san pham nao!\n");
    }
}

void banSanPham() {
    int ma, sl, found = -1;
    printf("Nhap ma san pham can ban: ");
    scanf("%d", &ma);
    
    for(int i = 0; i < count; i++) {
        if(products[i].id == ma) {
            found = i;
            break;
        }
    }
    
    if(found == -1) {
        printf("Khong tim thay san pham co ma %d!\n", ma);
        return;
    }
    
    if(products[found].quantity == 0) {
        printf("San pham da het hang!\n");
        return;
    }
    
    printf("Nhap so luong can ban: ");
    scanf("%d", &sl);
    
    if(sl > products[found].quantity) {
        printf("Khong con du hang! So luong hien co: %d\n", products[found].quantity);
        return;
    }
    
    products[found].quantity -= sl;
    revenue += sl * products[found].exportPrice;
    printf("Ban thanh cong %d san pham. Doanh thu: %.2f\n", sl, sl * products[found].exportPrice);
}

void hienThiDoanhThu() {
    printf("\nDoanh thu hien tai: %.2f\n", revenue);
}

int main() {
    int choice;
    
    do {
        printf("\nMENU\n");
        printf("1. Nhap so luong va thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap san pham\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep san pham theo gia (tang/giam)\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                nhapThongTinSanPham();
                break;
            case 2:
                hienThiSanPham();
                break;
            case 3:
                nhapSanPham();
                break;
            case 4:
                capNhatSanPham();
                break;
            case 5:
                sapXepSanPham();
                break;
            case 6:
                timKiemSanPham();
                break;
            case 7:
                banSanPham();
                break;
            case 8:
                hienThiDoanhThu();
                break;
            case 9:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 9);
    
    return 0;
}
