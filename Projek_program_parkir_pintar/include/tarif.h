#ifndef TARIF_H
#define TARIF_H

#include "parkir.h"
#include <time.h>
#include "config.h"

typedef struct {
    int durasiMenit;
    int tarifParkir;
    int diskonParkir;
    int biayaBooking;
    int denda;
    int totalBayar;
} RincianTarif;


int hitungDurasi(time_t waktuMasuk, time_t waktuKeluar);


int hitungTarif(int jenis, int durasiMenit);


int hitungDenda(int jenis, int tiketHilang);


int hitungDiskonMember(int subtotal, int isMember, int jenisHari);


int hitungBiayaBooking(int jenisHari);


int prosesPerhitunganTarif(int jenis, int durasiMenit,
                           int isMember, int jenisHari,
                           int isBooking, int tiketHilang,
                           RincianTarif *rincian);


void cetakStruk(const RincianTarif *rincian);


int prosesTarifSlot(
    Slotparkir *slot,
    RincianTarif *rincian
);

int ambiljenishari(void);

#endif

