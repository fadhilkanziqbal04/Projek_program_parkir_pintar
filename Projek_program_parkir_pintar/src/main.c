#include <stdio.h>
#include <string.h>
#include <time.h>
#include "../include/parkir.h"
#include <ctype.h>
#include <stdlib.h>
#include "../include/fileio.h"
#include "../include/riwayatTransaksi.h"
#include <limits.h>
#include "../include/tarif.h"
#include "../include/menu.h"
#include "../include/denah.h"
#include "../include/searching.h"
#include "../include/laporan.h"
#include "../include/utils.h"

int main(){
    Slotparkir parkir[3][50] = {0};
    RincianTarif rincian;
    int jenis;
    muatParkir(parkir);
    muatReservasi(parkir);
    muatRiwayat();
    int lantai = 0;
    int indeks = -1;
    
    int menu ;
    do {
        menu = tampilkanMenu(parkir);
        switch (menu){
        case 0:
            printf("Terima kasih :)");
            break;
        case 1: {
            int sub;
            do{
                sub = tampilkanSubmenuKendaraanMasuk();
                switch(sub){
                    case 1: {
                        int subreserbasi;
                        do{
                            subreserbasi = tampilkanSubmenuReservasi();
                            switch(subreserbasi){
                                case 1:
                                    Inputdatareservasi(parkir);
                                    simpanReservasi(parkir);
                                    simpanRiwayat();
                                    tekanenter();
                                    break;                               
                                case 2: 
                                    reservasitiba(parkir);
                                    simpanParkir(parkir);
                                    simpanReservasi(parkir);
                                    simpanRiwayat();
                                    tekanenter();
                                    break;
                                
                                case 0:
                                    tekanenter();
                                    break;      
                            }
                        } while (subreserbasi != 0);
                        break;
                    }
                    case 2: 
                        Inputdatakendaraan(parkir);
                        simpanParkir(parkir);
                        simpanRiwayat();
                        tekanenter();
                        break;
                    
                    case 0:
                        tekanenter();
                        break;
                    }
                
            } while(sub != 0);
            break;
        }
        case 2:{
            int sub2;
            do{
                sub2 = tampilkanSubmenuKendaraanKeluar();
                switch (sub2){
                    case 1:
                        kendaraankeluar(parkir, &lantai, &indeks);
                        if(indeks != -1){
                            if(prosesTarifSlot(&parkir[lantai -1][indeks], &rincian)){
                                cetakStruk(&rincian);
                                catatKeluar(&parkir[lantai -1][indeks], rincian.totalBayar);
                                simpanRiwayat();
                                kosongkan_array(parkir, &lantai, &indeks);
                                simpanParkir(parkir);
                            } else {
                                printf("Tarif gagal di proses, silahkan periksa kembali waktu masuk dan keluar \n");
                            }
                        }
                        break;
                    case 0:
                        tekanenter();
                        break;
                }
            } while (sub2 != 0);
            break;
        }
        case 3:{
            int sub3;
            do{
                sub3 = tampilkanSubmenuDenah();
                switch(sub3){
                    case 1:
                        tampilkandenah(parkir);
                        tekanenter();
                        break;
                    case 2:
                        Carikendaraan(parkir);
                        tekanenter();
                        break;
                    case 3:
                        cekparkir(parkir);
                        tekanenter();
                        break;
                    case 0:
                        tekanenter();
                        
                        break;
                } 
            } while (sub3 != 0);
            break;
        }
        case 4:{
            int sub4;
            do{
                sub4 = tampilkanSubmenuBooking();
                switch(sub4){
                    case 1:
                        kosongkanslot(parkir);
                        simpanParkir(parkir);
                        simpanReservasi(parkir);
                        break;
                    case 0:
                        tekanenter();
                        break;
                }
            }while (sub4 != 0);
            break;
        }
        case 5:{
            int sub5;
            do {
                sub5 = tampilkanSubmenuRiwayat();
                switch (sub5){ 
                    case 1:
                        tampilRiwayatTerbaru();
                        break;
                    case 2:
                        simpanLaporan();
                        break;
                    case 0:
                        tekanenter();
                        break;
                }
            } while (sub5 != 0);  
            break;  
        }
    }
    
    } while (menu != 0);
    simpanParkir(parkir);
    simpanReservasi(parkir);
    simpanRiwayat();
    return 0;
}