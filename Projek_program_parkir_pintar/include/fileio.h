#ifndef FILEIO_H
#define FILEIO_H
#include <stddef.h>
#include "parkir.h"
#include "config.h"
#endif

int simpanBinary(const char *namaFile, const void *data, size_t ukuran, size_t jumlah);
int muatBinary(const char *namaFile, void *data, size_t ukuran, size_t jumlah);

int simpanParkir(Slotparkir parkir[JUMLAH_LANTAI][SLOT_PER_LANTAI]);
int muatParkir(Slotparkir parkir[JUMLAH_LANTAI][SLOT_PER_LANTAI]);

int simpanReservasi(Slotparkir parkir[JUMLAH_LANTAI][SLOT_PER_LANTAI]);
int muatReservasi(Slotparkir parkir[JUMLAH_LANTAI][SLOT_PER_LANTAI]);

int simpanRiwayat(void);
int muatRiwayat(void);

int salinFile(const char *asal, const char *tujuan);
