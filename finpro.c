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

