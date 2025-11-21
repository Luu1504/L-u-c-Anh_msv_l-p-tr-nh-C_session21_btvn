#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Book {
    int id;
    char title[100];
    char author[50];
    float price;
    char category[50];
};

struct Book books[100];
int count = 0;

void nhapSach() {
    printf("Nhap so luong sach: ");
    scanf("%d", &count);
    getchar();
    
    for(int i = 0; i < count; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        
        printf("Nhap ma sach: ");
        scanf("%d", &books[i].id);
        getchar();
        
        printf("Nhap ten sach: ");
        fgets(books[i].title, 100, stdin);
        
        printf("Nhap tac gia: ");
        fgets(books[i].author, 50, stdin);
        
        printf("Nhap gia tien: ");
        scanf("%f", &books[i].price);
        getchar();
        
        printf("Nhap the loai: ");
        fgets(books[i].category, 50, stdin);
    }
}

void hienThiSach() {
    if(count == 0) {
        printf("Khong co sach nao!\n");
        return;
    }
    
    printf("\nDanh sach sach:\n");
    for(int i = 0; i < count; i++) {
        printf("Sach %d:\n", i + 1);
        printf("  Ma sach: %d\n", books[i].id);
        printf("  Ten sach: %s", books[i].title);
        printf("  Tac gia: %s", books[i].author);
        printf("  Gia tien: %.2f\n", books[i].price);
        printf("  The loai: %s\n", books[i].category);
    }
}

void themSach() {
    int pos;
    printf("Nhap vi tri can them (1-%d): ", count + 1);
    scanf("%d", &pos);
    getchar();
    
    if(pos < 1 || pos > count + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for(int i = count; i >= pos; i--) {
        books[i] = books[i-1];
    }
    
    printf("Nhap thong tin sach can them:\n");
    printf("Ma sach: ");
    scanf("%d", &books[pos-1].id);
    getchar();
    
    printf("Ten sach: ");
    fgets(books[pos-1].title, 100, stdin);
    
    printf("Tac gia: ");
    fgets(books[pos-1].author, 50, stdin);
    
    printf("Gia tien: ");
    scanf("%f", &books[pos-1].price);
    getchar();
    
    printf("The loai: ");
    fgets(books[pos-1].category, 50, stdin);
    
    count++;
    printf("Them sach thanh cong!\n");
}

void xoaSach() {
    int ma, found = 0;
    printf("Nhap ma sach can xoa: ");
    scanf("%d", &ma);
    
    for(int i = 0; i < count; i++) {
        if(books[i].id == ma) {
            found = 1;
            for(int j = i; j < count - 1; j++) {
                books[j] = books[j+1];
            }
            count--;
            printf("Xoa sach thanh cong!\n");
            break;
        }
    }
    
    if(!found) {
        printf("Khong tim thay sach co ma %d!\n", ma);
    }
}

void capNhatSach() {
    int ma, found = 0;
    printf("Nhap ma sach can cap nhat: ");
    scanf("%d", &ma);
    getchar();
    
    for(int i = 0; i < count; i++) {
        if(books[i].id == ma) {
            found = 1;
            printf("Nhap thong tin moi:\n");
            
            printf("Ten sach: ");
            fgets(books[i].title, 100, stdin);
            
            printf("Tac gia: ");
            fgets(books[i].author, 50, stdin);
            
            printf("Gia tien: ");
            scanf("%f", &books[i].price);
            getchar();
            
            printf("The loai: ");
            fgets(books[i].category, 50, stdin);
            
            printf("Cap nhat thanh cong!\n");
            break;
        }
    }
    
    if(!found) {
        printf("Khong tim thay sach co ma %d!\n", ma);
    }
}

void sapXepSach() {
    int choice;
    printf("Chon kieu sap xep:\n");
    printf("1. Tang dan\n");
    printf("2. Giam dan\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    
    for(int i = 0; i < count - 1; i++) {
        for(int j = i + 1; j < count; j++) {
            if((choice == 1 && books[i].price > books[j].price) ||
               (choice == 2 && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    
    printf("Sap xep thanh cong!\n");
}

void timKiemSach() {
    char ten[100];
    int found = 0;
    
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(ten, 100, stdin);
    
    printf("\nKet qua tim kiem:\n");
    for(int i = 0; i < count; i++) {
        if(strstr(books[i].title, ten) != NULL) {
            printf("Ma sach: %d\n", books[i].id);
            printf("Ten sach: %s", books[i].title);
            printf("Tac gia: %s", books[i].author);
            printf("Gia tien: %.2f\n", books[i].price);
            printf("The loai: %s\n", books[i].category);
            found = 1;
        }
    }
    
    if(!found) {
        printf("Khong tim thay sach nao!\n");
    }
}

int main() {
    int choice;
    
    do {
        printf("\nMENU\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                nhapSach();
                break;
            case 2:
                hienThiSach();
                break;
            case 3:
                themSach();
                break;
            case 4:
                xoaSach();
                break;
            case 5:
                capNhatSach();
                break;
            case 6:
                sapXepSach();
                break;
            case 7:
                timKiemSach();
                break;
            case 8:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 8);
    
    return 0;
}
