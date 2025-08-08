#include <stdio.h>
#define MAX 100
int array[MAX];
int size = 0;
void themPhanTu(int value, int pos) {
    if (pos < 0 || pos > size || size >= MAX) {
        printf("Vị trí không hợp lệ hoặc mảng đầy!\n");
        return;
    }
    for (int i = size; i > pos; i--) {
        array[i] = array[i - 1];
    }
    array[pos] = value;
    size++;
    printf("Đã thêm %d vào vị trí %d.\n", value, pos);
}
void xoaPhanTu(int pos) {
    if (pos < 0 || pos >= size) {
        printf("Vị trí không hợp lệ!\n");
        return;
    }
    for (int i = pos; i < size - 1; i++) {
        array[i] = array[i + 1];
    }
    size--;
    printf("Đã xóa phần tử ở vị trí %d.\n", pos);
}
void capNhatPhanTu(int pos, int newValue) {
    if (pos < 0 || pos >= size) {
        printf("Vị trí không hợp lệ!\n");
        return;
    }
    array[pos] = newValue;
    printf("Đã cập nhật vị trí %d thành %d.\n", pos, newValue);
}
void timKiemPhanTu(int value) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] == value) {
            printf("Tìm thấy %d tại vị trí %d.\n", value, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Không tìm thấy %d trong mảng.\n", value);
    }
}
void hienThiMang() {
    printf("Mảng hiện tại: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}
void sapXepMang() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
    printf("Đã sắp xếp mảng theo thứ tự tăng dần.\n");
}
int main() {
    int choice, value, pos;
    do {
        printf("\n——————————————— Quản lý danh sách số nguyên ———————————————\n");
        printf("1. Thêm phần tử vào vị trí bất kỳ\n");
        printf("2. Xóa phần tử ở vị trí bất kỳ\n");
        printf("3. Cập nhật giá trị tại vị trí bất kỳ\n");
        printf("4. Tìm kiếm phần tử trong mảng\n");
        printf("5. Hiển thị mảng\n");
        printf("6. Sắp xếp mảng (Bubble Sort)\n");
        printf("0. Thoát chương trình\n");
        printf("Chọn thao tác: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhập giá trị cần thêm: ");
                scanf("%d", &value);
                printf("Nhập vị trí cần thêm: ");
                scanf("%d", &pos);
                themPhanTu(value, pos);
                break;
            case 2:
                printf("Nhập vị trí cần xóa: ");
                scanf("%d", &pos);
                xoaPhanTu(pos);
                break;
            case 3:
                printf("Nhập vị trí cần cập nhật: ");
                scanf("%d", &pos);
                printf("Nhập giá trị mới: ");
                scanf("%d", &value);
                capNhatPhanTu(pos, value);
                break;
            case 4:
                printf("Nhập giá trị cần tìm: ");
                scanf("%d", &value);
                timKiemPhanTu(value);
                break;
            case 5:
                hienThiMang();
                break;
            case 6:
                sapXepMang();
                break;
            case 0:
                printf("Đã thoát chương trình.\n");
                break;
            default:
                printf("Lựa chọn không hợp lệ!\n");
        }
    } while (choice != 0);
    return 0;
}