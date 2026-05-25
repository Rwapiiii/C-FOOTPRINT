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

void catatPerjalanan() {
    FILE *file = fopen("riwayat_karbon.txt", "a");
    if (file == NULL){
        printf("Gagal membukan Database !.\n");
        return;
    }

    float jarak, total_emisi;
    int pilihan;
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);

    printf("\n--- Catat Perjalanan --- \n");
    printf("1. Motor\n2. Mobil\n3. Bus Umum\nPilih (1/2/3): ");
    scanf("%d", &pilihan);
    printf("Jarak Tempuh (KM): ");
    scanf("%f", &jarak);

    // 2.1 CONDITIONAL dengan ENUM
    if (pilihan == Motor) {
        total_emisi = jarak * EMISI_MOTOR;
        fprintf(file, "[%02d-%02d-%d] Motor | %.1f KM | %.3f kg CO2\n", tm.tm_mday, tm.tm_mon+1, tm.tm_year+1900, jarak, total_emisi);
    } else if (pilihan == Mobil) {
        total_emisi = jarak * EMISI_MOBIL;
        fprintf(file, "[%02d-%02d-%d] Mobil | %.1f KM | %.3f kg CO2\n", tm.tm_mday, tm.tm_mon+1, tm.tm_year+1900, jarak, total_emisi);
    } else if (pilihan == Bus) {
        total_emisi = jarak * EMISI_BUS;
        fprintf(file, "[%02d-%02d-%d] Bus   | %.1f KM | %.3f kg CO2\n", tm.tm_mday, tm.tm_mon+1, tm.tm_year+1900, jarak, total_emisi);
    } else {
        printf("Pilihan tidak valid!\n");
        fclose(file);
        return;
    }

    fclose(file);
    printf("=> Data tersimpan! Emisi hari ini: %.3f kg CO2\n", total_emisi);
}

// 3. Fungsi untuk mengakses database (file .txt)(Naufal)
void lihatRiwayat() {
    FILE *file = fopen("riwayat_karbon.txt", "r");
    if (file == NULL) {
        printf("\nBelum ada riwayat.\n");
        return;
    }

    // 3.1 MALLOC & POINTER: Alokasi memori dinamis untuk buffer teks (Array of char)
    char *baris = (char *)malloc(150 * sizeof(char));
    if (baris == NULL) {
        printf("Memori tidak cukup!\n");
        fclose(file);
        return;
    }

    printf("\nMenyiapkan Data");
    // 3.2 FOR LOOP: Animasi loading sederhana
    for (int i = 0; i < 3; i++) {
        printf(".");
    }
    
    printf("\n\n========= RIWAYAT EMISI =========\n");
    
    // 3.3 WHILE LOOP: Membaca file sampai akhir
    while (fgets(baris, 150, file) != NULL) {
        printf("%s", baris);
    }
    
    printf("=================================\n");

    // FREE() agar memori laptop tidak bocor
    free(baris); 
    fclose(file);
}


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
