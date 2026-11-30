#ifndef PARKIR_H
#define PARKIR_H

typedef struct{
    int terisi ;
    int nomor;
    int isMember ;
    int kendaraan ;
    char plat[10] ;
    int karcishilang ;
    int waktumasuk_hour ;
    int waktumasuk_mnt ;
    int waktukeluar_hour ; 
    int waktukeluar_mnt ;
    int waktureservasi_hour;
    int waktureservasi_mnt;
    int booking;
    int status_booking;
    float tarif;
} Slotparkir ;

typedef struct{
    int lantai;
    int nomor;
    char plat[10];
    int jam_booking;
    int mnt_booking;
    int selisih_menit;
} kandidatbookinghangus;

void Inputdatakendaraan (Slotparkir parkir[3][50]);
void Inputdatareservasi (Slotparkir parkir[3][50]);
void reservasitiba (Slotparkir parkir[3][50]);
void kendaraankeluar(Slotparkir parkir[3][50], int *lantai, int *indeks);
int pengingatWaktuReservasi (Slotparkir parkir[3][50], kandidatbookinghangus pengingat[150]);
void cetakreservasimendekatibatas (kandidatbookinghangus pengingat[150], int jumlahkandidat);
void kosongkanslot(Slotparkir parkir[3][50]);
int Cekkapasitas (Slotparkir parkir[3][50]);
void kosongkan_array(Slotparkir parkir[3][50], int *lantai, int *indeks);
void cekparkir(Slotparkir parkir[3][50]);
#endif