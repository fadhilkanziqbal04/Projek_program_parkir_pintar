#include <stdio.h>
#include <string.h>
#include "../include/searching.h"
#include "../include/utils.h"

void Carikendaraan (Slotparkir parkir[3][50]){
    int jenis;
    int idx = -1;
    char platnomor[10];
    inputkendaraan(&jenis);
    if(jenis == 0){
        return;
    }
    do{
        printf("Masukkan plat nomor\n");
        printf("contoh : BM1234HH, dan BM1234- untuk plat tanpa TNKB, 0 untuk kembali\n");
        char platnomor[10];
        int status;
        while((scanf(" %9s", platnomor)) != 1 || cekplat(platnomor) != 1){
            bersihkaninput();
            if(status == 2){
                return;
            }
            printf("Plat tidak valid, masukkan lagi: ");
        }
        bersihkaninput();
        for(int i = 0; i < 50; i++){
            if(strcmp(platnomor, parkir[jenis - 1][i].plat) == 0){
                idx = i;
                break;
            }
        }
        if (idx == -1){
            printf("Plat nomor tidak di temukan, masukkan lagi: \n");
        }
    } while(idx == -1);
    printf("Kendaraan anda dengan plat %s berada di lantai %d dengan nomor parkir %d\n", 
        parkir[jenis - 1][idx].plat, 
        jenis, parkir[jenis - 1][idx].nomor);
}