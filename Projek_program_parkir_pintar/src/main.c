#include <stdio.h>
#include <string.h>
#include <time.h>
#include "../include/parkir.h"
#include <ctype.h>
#include <stdlib.h>
#include "../include/fileio.h"
#include "../include/riwayatTransaksi.h"

int main(){
    Slotparkir parkir[3][50] = {0};
    int lantai;
    int indeks;
    muatParkir(parkir);
    muatReservasi(parkir);
//    Inputdatakendaraan(parkir);
//    simpanParkir(parkir);
//    Inputdatareservasi(parkir);
//    simpanReservasi(parkir);
//    reservasitiba(parkir);
//    simpanParkir(parkir);
    kendaraankeluar(parkir, &lantai, &indeks);
    for(int i=0;i < 3;i++){
        for(int j = 0; j < 50;j++){
            if(parkir[i][j].terisi == 1){
                printf("ini data kendaraan keluar\n");
                printf("Nomor slot parkir : %d\n", parkir[i][j].nomor);
                printf("Plat kendaraan : %s\n", parkir[i][j].plat);
                printf("apakah member? : %d\n", parkir[i][j].isMember);
                printf("Jenis kendaraan : %d\n", parkir[i][j].kendaraan);
                printf("Apakah karcis hilang ? : %d\n", parkir[i][j].karcishilang);
                printf("jam masuk : %d.%d\n", parkir[i][j].waktumasuk_hour, parkir[i][j].waktumasuk_mnt);
                printf("jam keluar : %d.%d\n", parkir[i][j].waktukeluar_hour, parkir[i][j].waktukeluar_mnt);
            }
           
        }
    }
    return 0;
}