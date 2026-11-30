#ifndef MENU_H
#define MENU_H
#include "parkir.h"

int inputPilihan(const char *prompt);
int validasiPilihan(int pilihan, const int pilihanValid[], int jumlah);
int inputValid(const char *prompt, const int pilihanValid[], int jumlah);

int tampilkanMenu(Slotparkir parkir [3][50]);

int tampilkanSubmenuKendaraanMasuk(void);
int tampilkanSubmenuReservasi(void);
int tampilkanSubmenuDenah(void);
int tampilkanSubmenuBooking(void);
int tampilkanSubmenuKendaraanKeluar(void);
int tampilkanSubmenuRiwayat(void);

#endif