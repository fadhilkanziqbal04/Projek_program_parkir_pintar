#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "../include/utils.h"


void inputkendaraan(int *jenis){
    int c;
    printf("\n --Pilih tipe kendaraan--");
    printf("\n1. Mobil/truk pengangkut barang");
    printf("\n2. Mobil penumpang");
    printf("\n3. Sepeda motor");
    printf("\n0. Kembali");
    printf("\nMasukkan tipe kendaraan : ");
    while (scanf("%d", jenis) != 1 || *jenis < 1 || *jenis > 3){
        bersihkaninput();
        if(*jenis == 0){
            return;
        }
        printf("Pilihan tidak valid, masukkan lagi : ");
    }
    bersihkaninput();
}
void InputYaatauTidak(const char *pesan, int *pilihan){
    int c;
    printf("%s", pesan);
    while((scanf(" %d", pilihan)) != 1 || *pilihan > 1 || *pilihan < 0){
        bersihkaninput();
        if(*pilihan == 99){
            return;
        }
        printf("Input tidak valid, masukkan lagi : ");
    }
    bersihkaninput();
}
int cekplat(char *platKendaraan){
    int len = strlen(platKendaraan);
    int hurufawal = 0;
    int idx = 0;
    if(strcmp(platKendaraan, "0") == 0){
        return 2;
    }
    while (idx < len && isalpha((unsigned char)platKendaraan[idx])){
        hurufawal++;
        idx++;
    }
    if (hurufawal < 1|| hurufawal > 2){
        return 0;
    }
    int angkatengah = 0;
    while (idx < len && isdigit((unsigned char)platKendaraan[idx])){
        angkatengah++;
        idx++;
    }
    if (angkatengah < 1 || angkatengah > 4){
        return 0;
    }
    if(platKendaraan[idx] == '-' && idx == len -1){
        platKendaraan[idx] = '\0';
        return 1;
    }
    int hurufakhir = 0;
    while(idx < len && isalpha((unsigned char)platKendaraan[idx])){
        hurufakhir++;
        idx++;
    }
    if(hurufakhir < 1 || hurufakhir > 3){
        return 0;
    }
    if(idx != len) return 0;
    return 1;
}
void tekanenter(){
    printf("Tekan enter untuk melanjutkan...\n");
    getchar();
}

void bersihkaninput(){
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}