#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void timKiemHocSinh(struct Student students[], int size, char ten[]) {
    int timThay = 0;
    for(int i = 0; i < size; i++) {
        if(strcmp(students[i].name, ten) == 0) {
            printf("Tim thay hoc sinh:\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            timThay = 1;
            break;
        }
    }
    if(!timThay) {
        printf("Khong tim thay hoc sinh co ten: %s\n", ten);
    }
}

int main() {
    struct Student students[5];
    char tenTimKiem[50];
    
    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);
        getchar();
        
        printf("Nhap ten: ");
        fgets(students[i].name, 50, stdin);
        
        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        
        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
    }
    
    getchar();
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(tenTimKiem, 50, stdin);
    
    timKiemHocSinh(students, 5, tenTimKiem);
    
    return 0;
}
