#include <stdio.h>
#include <string.h>
#include <time.h>
#include "../include/parkir.h"
#include <ctype.h>
#include <stdlib.h>
#include "../include/utils.h"
#include "../include/riwayatTransaksi.h"

void Inputdatakendaraan (Slotparkir parkir[3][50]){
    int jenis;
    inputkendaraan(&jenis);
    if(jenis == 0){
        return;
    }
    int i = 0;
    int member;
    int idx;
    InputYaatauTidak("Apakah member?(1 = Iya, 0 = Tidak, 99 = kembali)\n", &member);
    if(member == 99){
        return;
    }
    if(member == 1){
       idx = i;
    } else {
        idx = i + 10;
    }
    for(i = idx; i < 50; i++){
        if (parkir[jenis - 1][i].terisi == 0){
            parkir[jenis - 1][i].isMember = member;
            parkir[jenis - 1][i].kendaraan = jenis;
            printf("Masukkan plat nomor\n");
            printf("contoh : BM1234HH, dan BM1234- untuk plat tanpa TNKB, 0 untuk kembali\n");
            int status;
            while((scanf(" %9s", parkir[jenis - 1][i].plat)) != 1 || (status = cekplat(parkir[jenis - 1][i].plat)) != 1){
                bersihkaninput();
                if(status == 2){
                    parkir[jenis - 1][i] = (Slotparkir){0};
                    return;
                }
                printf("Plat tidak valid, masukkan lagi: ");
            }
            bersihkaninput();
            time_t waktu_mentah = time(NULL);
            struct tm *waktu_lokal = localtime(&waktu_mentah);
            parkir[jenis - 1][i].waktumasuk_hour = waktu_lokal->tm_hour;
            parkir[jenis - 1][i].waktumasuk_mnt = waktu_lokal->tm_min;
            parkir[jenis - 1][i].nomor = jenis * 100 + i + 1;
            parkir[jenis - 1][i].terisi = 1;
            catatMasuk(&parkir[jenis - 1][i]);
            printf("Nomor slot parkir nya adalah : %d\n", parkir[jenis - 1][i].nomor);
            break;
        }
    }
    if (i == 50){
        printf("parkiran penuh\n");
    }
}

void kendaraankeluar(Slotparkir parkir[3][50], int *lantai, int *indeks){
    *indeks = -1;
    inputkendaraan(lantai);
    if(*lantai == 0){
        return;
    }
    int karcis;
    InputYaatauTidak("Apakah karcis hilang?(1 = Iya, 0 = Tidak, 99 = Kembali)\n", &karcis);
    if (karcis == 99){
        return;
    } else if(karcis == 1){
        printf("Masukkan plat nomor\n");
        printf("contoh : BM1234HH, dan BM1234- untuk plat tanpa TNKB, 0 untuk kembali\n");
        char platnomor[10];
        int status;
        do{
            while((scanf(" %9s", platnomor)) != 1 || (status = cekplat(platnomor)) != 1){
                bersihkaninput();
                if(status == 2){
                    return;
                }
                printf("Plat tidak valid, masukkan lagi: ");
            }
            bersihkaninput();
            for(int i = 0; i < 50; i++){
                if(strcmp(platnomor, parkir[*lantai - 1][i].plat) == 0){
                    *indeks = i;
                    break;
                }
            }
            if (*indeks == -1){
                printf("Plat nomor tidak di temukan, masukkan lagi: \n");
            }
        } while(*indeks == -1);
    } else if (karcis == 0){
        int nomor = 0;
        do{
            printf("Masukkan nomor parkir (0 untuk kembali) : ");
            if(scanf(" %d", &nomor) != 1 || nomor == 0){
                bersihkaninput(); 
                if(nomor == 0){
                    return;
                }
                printf("input harus berupa angka : ");
                continue; 
            }
            bersihkaninput();
            if (nomor < *lantai * 100 || nomor > *lantai * 100 + 50){
                printf("Nomor parkir tidak valid, masukkan lagi : ");
                continue;
            }
        
            for(int i = 0; i < 50; i++){
                if(nomor == parkir[*lantai - 1][i].nomor){
                    *indeks = i;
                    break;
                }
            }
            if (*indeks == -1){
                printf("Nomor parkir tidak valid, masukkan lagi : ");
            }
        } while (*indeks == -1);
    }
    
    time_t raw_time = time(NULL);
    struct tm *keluar = localtime(&raw_time);
    parkir[*lantai - 1][*indeks].karcishilang = karcis;
    parkir[*lantai - 1][*indeks].waktukeluar_hour = keluar->tm_hour;
    parkir[*lantai - 1][*indeks].waktukeluar_mnt = keluar->tm_min;
}

void kosongkan_array(Slotparkir parkir[3][50], int *lantai, int *indeks){
    if(*indeks < 0 || *indeks >= 50 || *lantai < 1 || *lantai > 3){
        return;
    }
    printf("Tekan enter untuk menghapus data parkir yang baru keluar...");
    getchar();
    parkir[*lantai - 1][*indeks] = (Slotparkir){0};
}

int Cekkapasitas (Slotparkir parkir[3][50]){
    int adaisi = 0;
    for(int j = 0; j < 3; j++){
        for(int i = 0; i < 50; i++){
            if(parkir[j][i].terisi == 1){
                adaisi += 1;
            }
        }
    }
    return adaisi;
}

void Inputdatareservasi (Slotparkir parkir[3][50]){
    int jenis;
    inputkendaraan(&jenis);
    if(jenis == 0){
        return;
    }
    int i;
    for(i = 0; i < 50; i++){
        if (parkir[jenis - 1][i].terisi == 0){
            parkir[jenis - 1][i].kendaraan = jenis;
            parkir[jenis - 1][i].isMember = 1;
            printf("Masukkan plat nomor\n");
            printf("contoh : BM1234HH, dan BM1234- untuk plat tanpa TNKB, 0 untuk kembali\n");
            int status;
            while((scanf(" %9s", parkir[jenis - 1][i].plat)) != 1 || (status = cekplat(parkir[jenis - 1][i].plat)) != 1){
                bersihkaninput(); 
                if (status == 2){
                    parkir[jenis - 1][i] = (Slotparkir){0};
                    return;
                }
                printf("Plat tidak valid, masukkan lagi: ");
            }
            bersihkaninput();
            time_t waktu_mentah = time(NULL);
            struct tm *waktu_lokal = localtime(&waktu_mentah);
            parkir[jenis - 1][i].waktureservasi_hour = waktu_lokal->tm_hour;
            parkir[jenis - 1][i].waktureservasi_mnt = waktu_lokal->tm_min;
            parkir[jenis - 1][i].nomor = jenis * 100 + i + 1;
            parkir[jenis - 1][i].terisi = 1;
            parkir[jenis - 1][i].booking = 1;
            parkir[jenis - 1][i].status_booking = 1;
            catatReservasi(&parkir[jenis - 1][i]);
            printf("Nomor slot parkir nya adalah : %d\n", parkir[jenis - 1][i].nomor);
            break;
        }
    }
    if (i == 50){
        printf("parkiran penuh\n");
    }
}

void reservasitiba (Slotparkir parkir[3][50]){
    int jenis;
    int idx = -1;
    char platnomor[10];
    inputkendaraan(&jenis);
    if(jenis == 0){
        return;
    }
    printf("Masukkan plat nomor\n");
    printf("contoh : BM1234HH, dan BM1234- untuk plat tanpa TNKB, 0 untuk kembali\n");
    do{
        int status;
        while((scanf(" %9s", platnomor)) != 1 || (status = cekplat(platnomor)) != 1){
            bersihkaninput(); 
            if (status == 2){
                return;
            }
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
    time_t waktu_mentah = time(NULL);
    struct tm *waktu_lokal = localtime(&waktu_mentah);
    parkir[jenis - 1][idx].waktumasuk_hour = waktu_lokal->tm_hour;
    parkir[jenis - 1][idx].waktumasuk_mnt = waktu_lokal->tm_min;
    parkir[jenis - 1][idx].status_booking = 0;
    catatMasuk(&parkir[jenis - 1][idx]);
}

void kosongkanslot(Slotparkir parkir[3][50]){
    int lantaiParkir;
    inputkendaraan(&lantaiParkir);
    if(lantaiParkir == 0){
        return;
    }
    int nomor;
    int indeks = -1;
    do{
        printf("Masukkan nomor parkir (0 untuk kembali) : ");
        if(scanf(" %d", &nomor) != 1 || nomor == 0){
            bersihkaninput(); 
            if(nomor == 0){
                return;
            }
            printf("input harus berupa angka : ");
            continue; 
        }
        bersihkaninput(); 
        if (nomor == 0){
            return;
        }
        if (nomor < lantaiParkir * 100 || nomor > lantaiParkir * 100 + 50){
            printf("Nomor parkir tidak valid, masukkan lagi : ");
            continue;
        }
        for(int i = 0; i < 50; i++){
            if(nomor == parkir[lantaiParkir - 1][i].nomor){
                indeks = i;
                break;
            }
        }
        if (indeks == -1){
            printf("Nomor parkir tidak valid, masukkan lagi : ");
        }
    } while (indeks == -1);
    parkir[lantaiParkir - 1][indeks] = (Slotparkir){0};
}

int pengingatWaktuReservasi (Slotparkir parkir[3][50], kandidatbookinghangus pengingat[150]){
    time_t waktusekarang = time(NULL);
    struct tm *waktu = localtime(&waktusekarang);
    int jam_sekarang = waktu->tm_hour;
    int mnt_sekarang = waktu->tm_min;
    int totalMNT = (jam_sekarang * 60) + mnt_sekarang;

    int jumlahkandidat = 0;
    for(int j = 0; j < 3; j++){
        for(int i = 0; i < 50; i++){
            if(parkir[j][i].status_booking == 1){
                int totalmntboking = (parkir[j][i].waktureservasi_hour * 60) + parkir[j][i].waktureservasi_mnt;
                int selisih = totalMNT - totalmntboking;
                if (selisih < 0){
                    selisih += 24 * 60;
                }
                if (selisih >= 60){
                    parkir[j][i] = (Slotparkir){0};
                } else if (selisih > 30){
                    pengingat[jumlahkandidat].lantai = j + 1;
                    pengingat[jumlahkandidat].nomor = parkir[j][i].nomor;
                    snprintf(pengingat[jumlahkandidat].plat, sizeof(pengingat[jumlahkandidat].plat), "%s", parkir[j][i].plat);
                    pengingat[jumlahkandidat].jam_booking = parkir[j][i].waktureservasi_hour;
                    pengingat[jumlahkandidat].mnt_booking = parkir[j][i].waktureservasi_mnt;
                    pengingat[jumlahkandidat].selisih_menit = selisih;
                    jumlahkandidat++;                  
                }
            }
        }
    }

    for (int a = 0; a < jumlahkandidat - 1; a++) {
        for (int b = 0; b < jumlahkandidat - a - 1; b++) {
            if (pengingat[b].selisih_menit < pengingat[b + 1].selisih_menit) {
                kandidatbookinghangus temp = pengingat[b];
                pengingat[b] = pengingat[b + 1];
                pengingat[b + 1] = temp;
            }
        }
    }
    return jumlahkandidat;
}   

void cetakreservasimendekatibatas (kandidatbookinghangus pengingat[150], int jumlahkandidat){
    if (jumlahkandidat <= 0){
        return;
    }

    int batastampil;
    if (jumlahkandidat < 3){
        batastampil = jumlahkandidat;
    } else {
        batastampil = 3;
    }

    printf("\n--- Pengingat booking yang melewati 30 menit ---\n");
    for (int k = 0; k < batastampil; k++) {
        printf("%d. Plat %-9s | Lantai %d Slot %d | Booking %02d:%02d (%d menit lalu)\n",
            k + 1,
            pengingat[k].plat,
            pengingat[k].lantai,
            pengingat[k].nomor,
            pengingat[k].jam_booking,
            pengingat[k].mnt_booking,
            pengingat[k].selisih_menit);
    }
}

void cekparkir(Slotparkir parkir[3][50]){
    for (int j = 0; j < 3; j++){
        printf("Kendaraan di lantai %d : \n", j + 1);
        for(int i = 0; i < 50; i++){
            if(parkir[j][i].terisi == 1){
                printf("-- Slot %d --\n", parkir[j][i].nomor);
                if (parkir[j][i].isMember == 1){
                    printf("Member\n");
                } else {
                    printf("Bukan member\n");
                }
                printf("Plat nomor : %s\n", parkir[j][i].plat);
                if(parkir[j][i].booking == 1){
                    printf("Reservasi\n");
                    printf("Waktu reservasi %02d:%02d WIB - %02d:%02d WIB\n",
                        parkir[j][i].waktureservasi_hour,
                        parkir[j][i].waktureservasi_mnt,
                        parkir[j][i].waktureservasi_hour + 1,
                        parkir[j][i].waktureservasi_mnt);
                } else {
                    printf("Non reservasi\n");
                }
                if(parkir[j][i].status_booking != 1){
                    printf("Waktu masuk :  %02d:%02d WIB\n", 
                        parkir[j][i].waktumasuk_hour, parkir[j][i].waktumasuk_mnt);
                }
            }
        }
    }
}