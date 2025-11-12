#include <stdio.h>
int n = 0;
int a[100];
void nhapMang() {
    printf("Nhap so phan tu can nhap: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
}
void inMang() {
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void themPhanTu() {
    if(n >= 100) {
        printf("Mang da day.\n");
        return;
    }
    int vt, gt;
    printf("Nhap vi tri can them: ");
    scanf("%d", &vt);
    if(vt < 0 || vt > n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri can them: ");
    scanf("%d", &gt);

    for(int i = n; i > vt; i--) {
        a[i] = a[i - 1];
    }
    a[vt] = gt;
    n = n + 1;
}
void suaPhanTu() {
    int vt, gt;
    printf("Nhap vi tri can sua: ");
    scanf("%d", &vt);
    if(vt < 0 || vt >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &gt);
    a[vt] = gt;
}
void xoaPhanTu() {
    int vt;
    printf("Nhap vi tri can xoa: ");
    scanf("%d", &vt);
    if(vt < 0 || vt >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for(int i = vt; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n = n - 1;
    printf("Da xoa phan tu tai vi tri %d.\n", vt);
    printf("Mang sau khi xoa: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void sapXep() {
    char choice;
    printf("Chon sap xep: a. Giam dan  b. Tang dan\n");
    scanf(" %c", &choice);

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if((choice == 'a' && a[i] < a[j]) || (choice == 'b' && a[i] > a[j])) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    printf("Mang sau khi sap xep: ");
    inMang();
}

void timTuyenTinh() {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for(int i = 0; i < n; i++) {
        if(a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if(!found) {
        printf("Khong tim thay %d\n", x);
    }
}
void timNhiPhan() {
    int x, l, r, mid, found = 0;

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[i] > a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    l = 0;
    r = n - 1;
    while(l <= r) {
        mid = (l + r) / 2;
        if(a[mid] == x) {
            found = 1;
            break;
        } else if(a[mid] < x) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    if(found) {
        printf("Tim thay %d tai vi tri %d (sau khi sap xep)\n", x, mid);
    } else {
        printf("Khong tim thay %d\n", x);
    }
}
int main() {
    int chon;
    do {
        printf("\nMENU\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. In ra cac phan tu\n");
        printf("3. Them mot phan tu\n");
        printf("4. Sua mot phan tu\n");
        printf("5. Xoa mot phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);
        switch(chon) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: sapXep(); break;
            case 7: {
                char kieu;
                printf("Chon kieu tim kiem: a. Tuyen tinh  b. Nhi phan\n");
                scanf(" %c", &kieu);
                if(kieu == 'a') timTuyenTinh();
                else if(kieu == 'b') timNhiPhan();
                else printf("Lua chon khong hop le.\n");
                break;
            }
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while(chon != 8);

    return 0;
}

