#include <stdio.h>    // ไลบรารีมาตรฐานสำหรับ input/output
#include <string.h>   // ไลบรารีสำหรับจัดการ string เช่น strcmp(), strlen()

int main() {
    char name1[50], name2[50];  // สร้างอาเรย์เก็บชื่อของลูกค้า 2 คน (สูงสุด 49 ตัวอักษร + '\0')
    int len1, len2;              // เก็บค่าความยาวของชื่อแต่ละคน

    // ====== รับค่าชื่อ ======
    printf("Enter name of customer 1: ");
    scanf("%s", name1);   // อ่านชื่อลูกค้าคนที่ 1 (ไม่รองรับช่องว่าง)

    printf("Enter name of customer 2: ");
    scanf("%s", name2);   // อ่านชื่อลูกค้าคนที่ 2

    // ====== คำนวณความยาวชื่อ ======
    len1 = strlen(name1); // ความยาวชื่อคนที่ 1
    len2 = strlen(name2); // ความยาวชื่อคนที่ 2

    // ====== ตรวจสอบว่าชื่อตรงกันหรือไม่ ======
    if (strcmp(name1, name2) == 0) {   // ถ้าค่าที่เปรียบเทียบได้ == 0 หมายถึงเหมือนกัน
        printf("Both of your names are the same, which is %s.\n", name1);
        printf("The length of the name is %d characters.\n", len1);
    } else {   // ถ้าชื่อต่างกัน
        printf("Customer 1: %s (%d characters)\n", name1, len1);
        printf("Customer 2: %s (%d characters)\n", name2, len2);
    }

    return 0;   // จบโปรแกรม
}