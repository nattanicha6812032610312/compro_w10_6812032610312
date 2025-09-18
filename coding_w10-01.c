#include <stdio.h>   // เรียกใช้ไลบรารีมาตรฐานสำหรับ input/output

int main() {
    int n, i;        // ตัวแปร n เก็บจำนวน นศ., i ใช้เป็นตัวนับในลูป
    float sum = 0, avg; // sum เก็บผลรวมคะแนน, avg เก็บค่าเฉลี่ย

    // รับจำนวน นศ. จากผู้ใช้
    printf("Enter number of students: ");
    scanf("%d", &n);

    int scores[n];   // ประกาศ array ขนาด n เพื่อเก็บคะแนนนักเรียนแต่ละคน

    // รับคะแนนนักเรียนตามจำนวนที่กรอก
    printf("Enter %d student scores (one per line):\n", n);
    for (i = 0; i < n; i++) {   // ลูปตั้งแต่ 0 ถึง n-1
        printf("Score %d: ", i + 1);  // แสดงข้อความบอกลำดับที่
        scanf("%d", &scores[i]);      // รับค่าคะแนนทีละตัว เก็บใน array
        sum += scores[i];             // บวกคะแนนเข้าไปในผลรวม
    }

    avg = sum / n;   // คำนวณค่าเฉลี่ย = ผลรวม / จำนวน นศ.

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n); // แสดงจำนวน นศ.
    printf("Average score = %.2f\n", avg);    // แสดงค่าเฉลี่ยทศนิยม 2 ตำแหน่ง

    return 0;   // จบการทำงานของโปรแกรม
}
