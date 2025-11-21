#include <stdio.h>

struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    struct Book books[3];
    
    for(int i = 0; i < 3; i++) {
        printf("Nhap thong tin sach thu %d:\n", i + 1);
        getchar();
        
        printf("Nhap ten sach: ");
        fgets(books[i].title, 100, stdin);
        
        printf("Nhap ten tac gia: ");
        fgets(books[i].author, 50, stdin);
        
        printf("Nhap gia sach: ");
        scanf("%f", &books[i].price);
    }
    
    printf("\nThong tin cac cuon sach:\n");
    for(int i = 0; i < 3; i++) {
        printf("Sach %d:\n", i + 1);
        printf("  Ten sach: %s", books[i].title);
        printf("  Tac gia: %s", books[i].author);
        printf("  Gia: %.2f\n\n", books[i].price);
    }
    
    return 0;
}
