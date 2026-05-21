#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 1. Enum untuk menentukan jenis kendaraan dan total emisi nya dan Macros untuk mendefinisikan emisi dari tiap kendaraan.
enum JenisKendaraan {
    Motor = 1,
    Mobil = 2,
    Bus = 3,
};

#define EMISI_MOTOR 0.103
#define EMISI_MOBIL 0.192
#define EMISI_BUS 0.035


// 4. Fungsi Utama untuk menjalankan program (komputer akan memulai menjalankan program dari sini.) (Hana)
int main() {
    int menu;
    
    // 4.1 DO-WHILE LOOP: Menjaga program tetap hidup
    do {
        printf("\n=== C-FOOTPRINT (SDG 13) ===\n");
        printf("1. Catat Perjalanan\n");
        printf("2. Lihat Riwayat\n");
        printf("3. Keluar\n");
        printf("Menu: ");
        scanf("%d", &menu);

        // 4.2 CONDITIONAL: Switch-Case
        switch(menu) {
            case 1: 
                catatPerjalanan(); 
                break;
            case 2: 
                lihatRiwayat(); 
                break;
            case 3: 
                printf("Terima kasih sudah menjaga bumi!\n"); 
                break;
            default: 
                printf("Pilihan salah!\n");
        }
    } while (menu != 3);

    return 0;
}