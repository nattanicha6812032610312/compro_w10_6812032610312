#include <stdio.h>   // เรียกใช้ไลบรารีมาตรฐานสำหรับ input/output

int main() {
    float scores[3][3];   // สร้างอาเรย์ 2 มิติ ขนาด 3x3 เก็บคะแนน [นักศึกษา][วิชา]
    float avg[3] = {0};   // อาเรย์ avg เก็บผลรวม/ค่าเฉลี่ยของแต่ละวิชา (Math, Physics, Chem)
    int i, j;             // ตัวแปรนับลูป

    // ====== รับค่าคะแนนจากผู้ใช้ ======
    for (i = 0; i < 3; i++) {   // ลูปวนทีละนักศึกษา (3 คน)
        printf("Enter scores for Student %d:\n", i + 1);

        printf("Math: ");        // ขอคะแนนวิชา Math
        scanf("%f", &scores[i][0]);

        printf("Physics: ");     // ขอคะแนนวิชา Physics
        scanf("%f", &scores[i][1]);

        printf("Chemistry: ");   // ขอคะแนนวิชา Chemistry
        scanf("%f", &scores[i][2]);
    }

    // ====== แสดงตารางคะแนน ======
    printf("\nScore Table:\n");
    printf("Student   Math    Physics   Chemistry\n"); // หัวตาราง

    for (i = 0; i < 3; i++) {   // ลูปวนทีละนักศึกษา
        printf("%d        ", i + 1);  // แสดงเลขลำดับนักศึกษา

        for (j = 0; j < 3; j++) {     // ลูปวนทีละวิชา (Math, Phys, Chem)
            printf("%6.2f   ", scores[i][j]); // แสดงคะแนนรูปแบบทศนิยม 2 ตำแหน่ง
            avg[j] += scores[i][j];           // บวกคะแนนรวมของแต่ละวิชา
        }
        printf("\n");  // ขึ้นบรรทัดใหม่
    }

    // ====== คำนวณและแสดงค่าเฉลี่ยต่อวิชา ======
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avg[0] / 3);       // ค่าเฉลี่ยวิชา Math
    printf("Physics: %.2f\n", avg[1] / 3);    // ค่าเฉลี่ยวิชา Physics
    printf("Chemistry: %.2f\n", avg[2] / 3);  // ค่าเฉลี่ยวิชา Chemistry

    return 0;   // จบโปรแกรม
}