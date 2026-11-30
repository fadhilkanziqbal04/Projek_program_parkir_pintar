#ifndef CONFIG_H
#define CONFIG_H
#endif

#define FILE_RIWAYAT "data/riwayat.dat"
#define FILE_PARKIR  "data/parkir.dat"
#define FILE_RESERVASI "data/reservasi.dat"

#ifndef JUMLAH_LANTAI
#define JUMLAH_LANTAI   3
#endif
#ifndef SLOT_PER_LANTAI
#define SLOT_PER_LANTAI 50
#endif

#define FOLDER_LAPORAN "laporan"
#define FOLDER_BACKUP  "backup"


#define MAX_RIWAYAT     1000
#define JUMLAH_TERBARU  5 

#define EVENT_MASUK      1
#define EVENT_KELUAR     2
#define EVENT_RESERVASI  3

#define JENIS_TRUK  1
#define JENIS_MOBIL 2
#define JENIS_MOTOR 3

#define HARI_WEEKDAY 0
#define HARI_WEEKEND 1

#define TARIF_TRUK_PER_JAM  8000
#define TARIF_MOBIL_PER_JAM 4000
#define TARIF_MOTOR_PER_JAM 2000

#define MAKS_TRUK_24_JAM  40000
#define MAKS_MOBIL_24_JAM 20000
#define MAKS_MOTOR_24_JAM 10000


#define PERSEN_BIAYA_SINGKAT 25
#define PERSEN_BIAYA_SINGKAT_TAMBAHAN 75


#define BOOKING_WEEKDAY 3000
#define BOOKING_WEEKEND 5000

#define DENDA_TRUK  25000
#define DENDA_MOBIL 25000
#define DENDA_MOTOR 10000

#define DISKON_WEEKDAY 10
#define DISKON_WEEKEND 15

