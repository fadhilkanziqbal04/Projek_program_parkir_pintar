<div align="center">

<h1>SmartPark</h1>
<p><b>Aplikasi Parkir Pintar berbasis konsol</b><br>
Dikembangkan oleh Kelompok 6</p>

<img src="https://img.shields.io/badge/Bahasa-C-00599C?style=flat-square&logo=c&logoColor=white" alt="Bahasa C">
<img src="https://img.shields.io/badge/Antarmuka-Konsol-2d2d2d?style=flat-square" alt="Konsol">
<img src="https://img.shields.io/badge/Pengguna-Admin_Parkir-2e9e5b?style=flat-square" alt="Admin Parkir">

<p>
<a href="#tentang">Tentang</a> |
<a href="#fitur">Fitur</a> |
<a href="#kompilasi">Kompilasi</a> |
<a href="#penggunaan">Penggunaan</a> |
<a href="#tarif">Tarif</a> |
<a href="#struktur">Struktur Folder</a> |
<a href="#tim">Tim</a>
</p>

</div>

<hr>

<h2 id="tentang">Tentang Aplikasi</h2>

<p>SmartPark dirancang untuk <b>admin parkir</b>. Admin memasukkan data kendaraan customer, lalu program menyimpan dan mengolahnya: mencari slot, menghitung biaya, mencatat riwayat, dan membuat laporan. Semua fitur berjalan berdasarkan input admin lewat terminal.</p>

<p>Gedung parkir memiliki 3 lantai dengan 50 slot per lantai (total 150 slot). Setiap lantai dipakai untuk satu jenis kendaraan.</p>

<table>
  <thead>
    <tr>
      <th align="left">Lantai</th>
      <th align="left">Jenis kendaraan</th>
      <th align="center">Slot</th>
    </tr>
  </thead>
  <tbody>
    <tr><td>Lantai 1</td><td>Mobil atau truk pengangkut barang</td><td align="center">50</td></tr>
    <tr><td>Lantai 2</td><td>Mobil penumpang</td><td align="center">50</td></tr>
    <tr><td>Lantai 3</td><td>Sepeda motor</td><td align="center">50</td></tr>
  </tbody>
</table>

<h2 id="fitur">Fitur</h2>

<table>
  <tr>
    <td width="50%" valign="top">
      <b>Kendaraan masuk</b><br>
      Parkir langsung atau lewat reservasi. Slot terisi sesuai jenis kendaraan dan waktu masuk dicatat.
    </td>
    <td width="50%" valign="top">
      <b>Kendaraan keluar</b><br>
      Program menghitung durasi dan biaya, menampilkan struk rincian, lalu mengosongkan slot setelah admin menekan Enter.
    </td>
  </tr>
  <tr>
    <td width="50%" valign="top">
      <b>Denah dan pencarian</b><br>
      Melihat kondisi slot per lantai, mencari kendaraan lewat plat, dan menampilkan data kendaraan yang sedang parkir.
    </td>
    <td width="50%" valign="top">
      <b>Reservasi slot</b><br>
      Reservasi khusus member. Slot booking ditandai agar tidak dianggap kosong. Booking yang melewati 30 menit muncul sebagai pengingat di menu utama, dan yang melewati 1 jam dianggap batal sehingga slot kembali kosong.
    </td>
  </tr>
  <tr>
    <td width="50%" valign="top">
      <b>Tarif otomatis</b><br>
      Biaya singkat, tarif per jam, batas maksimum 24 jam, diskon member, biaya booking, dan denda tiket hilang.
    </td>
    <td width="50%" valign="top">
      <b>Riwayat dan laporan</b><br>
      Kejadian masuk, reservasi, dan keluar dicatat. Laporan disimpan ke file teks dan disalin ke folder backup.
    </td>
  </tr>
</table>

<p><b>Penyimpanan data.</b> Setiap perubahan disimpan ke folder <code>data/</code>, sehingga data tidak hilang saat program ditutup dan dimuat kembali saat program dibuka.</p>

<table>
  <thead>
    <tr><th align="left">File</th><th align="left">Isi</th></tr>
  </thead>
  <tbody>
    <tr><td><code>data/parkir.dat</code></td><td>Kondisi seluruh slot</td></tr>
    <tr><td><code>data/reservasi.dat</code></td><td>Reservasi yang masih menunggu kedatangan</td></tr>
    <tr><td><code>data/riwayat.dat</code></td><td>Catatan seluruh kejadian parkir</td></tr>
    <tr><td><code>laporan/laporan_YYYYMMDD.txt</code></td><td>Laporan yang bisa dibaca di Notepad, dibuat oleh program</td></tr>
  </tbody>
</table>

<h2 id="kompilasi">Cara Kompilasi</h2>

<p><b>Kebutuhan:</b> compiler GCC (di Windows gunakan MinGW atau MSYS2) dan sebuah terminal.</p>

<p><b>1. Siapkan folder.</b> Jalankan dari folder utama proyek, yaitu folder yang berisi <code>src/</code> dan <code>include/</code>. Program tidak membuat folder sendiri, jadi folder berikut harus ada sebelum program dijalankan.</p>

<pre><code>mkdir build data laporan backup</code></pre>

<p><b>2. Kompilasi.</b></p>

<table>
  <thead>
    <tr><th align="left">Terminal</th><th align="left">Perintah</th></tr>
  </thead>
  <tbody>
    <tr>
      <td>CMD</td>
      <td><code>gcc src\*.c -Iinclude -o build\smartpark.exe -Wall</code></td>
    </tr>
    <tr>
      <td>PowerShell</td>
      <td><code>gcc (Get-ChildItem src\*.c).FullName -Iinclude -o build\smartpark.exe -Wall</code></td>
    </tr>
    <tr>
      <td>Git Bash, Linux, macOS</td>
      <td><code>gcc src/*.c -Iinclude -o build/smartpark -Wall</code></td>
    </tr>
  </tbody>
</table>

<p><b>3. Jalankan.</b></p>

<pre><code>build\smartpark.exe</code></pre>

<blockquote>
<b>Penting:</b> jalankan program dari folder utama proyek, bukan dari dalam <code>build/</code>. Lokasi file data dihitung dari folder tempat program dijalankan.
</blockquote>

<blockquote>
<b>Perhatian:</b> jika struktur data program pernah diubah, hapus <code>data/parkir.dat</code> dan <code>data/reservasi.dat</code> lebih dulu. File lama dibaca apa adanya sehingga isinya akan bergeser.
</blockquote>

<h2 id="penggunaan">Cara Penggunaan</h2>

<p>Ketik angka pilihan lalu tekan <kbd>Enter</kbd>. Input yang tidak valid akan diminta ulang.</p>

<pre><code>========================================
        SMARTPARK - SISTEM PARKIR
========================================
 1. Kendaraan Masuk
 2. Kendaraan Keluar
 3. Lihat Denah Parkir
 4. Kosongkan slot
 5. Laporan &amp; Riwayat Transaksi
 0. Keluar
========================================
 Kapasitas: 38/150 terisi (25.33%)
========================================
Pilih menu:</code></pre>

<p>Di bawah baris kapasitas, program menampilkan pengingat untuk booking yang sudah melewati 30 menit (maksimal 3 booking, diurutkan dari yang paling lama).</p>

<p><b>Alur umum:</b></p>

<pre><code>Customer datang
   |-- sudah booking  --&gt; Reservasi Tiba --|
   |-- belum booking  --&gt; Parkir Langsung -|
                                            v
                                   Kendaraan parkir
                                            |
                                  Customer keluar
                                            v
                         Hitung tarif dan tampilkan struk
                                            |
                                    Admin menekan Enter
                                            v
                         Riwayat tersimpan, slot dikosongkan</code></pre>

<p><b>Penulisan plat nomor.</b> Terdiri dari 1 sampai 2 huruf, 1 sampai 4 angka, lalu 1 sampai 3 huruf. Ketik tanpa spasi. Contoh: <code>BM1234HH</code>, atau <code>BM1234-</code> jika plat tidak memiliki huruf akhir. Ketik <code>0</code> untuk kembali.</p>

<p><b>Nomor slot.</b> Nomor slot terdiri dari nomor lantai dan urutan slot. Contoh: <code>101</code> adalah lantai 1 slot 1, dan <code>250</code> adalah lantai 2 slot 50.</p>

<details>
<summary><b>1. Kendaraan Masuk</b></summary>
<br>
<table>
  <thead><tr><th align="left">Pilihan</th><th align="left">Kegunaan</th></tr></thead>
  <tbody>
    <tr><td>Reservasi, Buat Reservasi</td><td>Mencatat booking baru. Reservasi otomatis dianggap member dan jam booking diambil dari waktu saat ini</td></tr>
    <tr><td>Reservasi, Reservasi Tiba</td><td>Dipakai saat customer yang sudah booking datang. Waktu masuk dicatat dari jam saat ini</td></tr>
    <tr><td>Parkir Langsung</td><td>Customer tanpa booking</td></tr>
    <tr><td>0. Kembali</td><td>Kembali ke menu utama</td></tr>
  </tbody>
</table>
<p><b>Langkah Parkir Langsung:</b></p>
<ol>
  <li>Pilih jenis kendaraan (1 barang, 2 mobil, 3 motor, 0 kembali).</li>
  <li>Jawab apakah customer member (1 ya, 0 tidak, 99 kembali).</li>
  <li>Masukkan plat nomor.</li>
  <li>Program menampilkan nomor slot yang diberikan.</li>
</ol>
<p>Slot 1 sampai 10 di setiap lantai khusus member. Non-member mendapat slot mulai dari nomor 11.</p>
</details>

<details>
<summary><b>2. Kendaraan Keluar</b></summary>
<br>
<ol>
  <li>Pilih Input kendaraan keluar, lalu pilih jenis kendaraan.</li>
  <li>Jawab apakah karcis hilang (1 ya, 0 tidak, 99 kembali).</li>
  <li>Jika karcis hilang, masukkan plat nomor. Jika karcis ada, masukkan nomor parkir yang tertera di karcis.</li>
  <li>Program menampilkan struk: durasi, tarif, diskon, biaya booking, denda, dan total.</li>
  <li>Transaksi dicatat ke riwayat, lalu tekan Enter untuk mengosongkan slot.</li>
</ol>
</details>

<details>
<summary><b>3. Lihat Denah Parkir</b></summary>
<br>
<table>
  <thead><tr><th align="left">Pilihan</th><th align="left">Kegunaan</th></tr></thead>
  <tbody>
    <tr><td>1. Tampilkan Denah</td><td>Kondisi slot di setiap lantai</td></tr>
    <tr><td>2. Cari Kendaraan</td><td>Mencari lokasi kendaraan lewat plat</td></tr>
    <tr><td>3. Tampilkan data kendaraan</td><td>Daftar kendaraan yang sedang parkir beserta detailnya</td></tr>
  </tbody>
</table>
</details>

<details>
<summary><b>4. Kosongkan Slot</b></summary>
<br>
<p>Mengosongkan satu slot secara manual, misalnya untuk menghapus booking yang dibatalkan customer.</p>
<ol>
  <li>Pilih Hapus Booking, lalu pilih jenis kendaraan.</li>
  <li>Masukkan nomor parkir (0 untuk kembali).</li>
  <li>Slot langsung dikosongkan.</li>
</ol>
<p>Fitur ini tidak menghitung tarif dan tidak mencatat riwayat. Gunakan Kendaraan Keluar untuk kendaraan yang sudah selesai parkir.</p>
</details>

<details>
<summary><b>5. Laporan dan Riwayat Transaksi</b></summary>
<br>
<table>
  <thead><tr><th align="left">Pilihan</th><th align="left">Kegunaan</th></tr></thead>
  <tbody>
    <tr><td>1. Tampilkan riwayat parkir</td><td>Menampilkan 5 catatan terbaru</td></tr>
    <tr><td>2. Simpan laporan</td><td>Menyimpan laporan ke <code>laporan/</code> dan menyalinnya ke <code>backup/</code></td></tr>
  </tbody>
</table>
<p>Laporan memuat jumlah kendaraan masuk, keluar, reservasi, dan total pendapatan.</p>
</details>

<h2 id="tarif">Aturan Tarif</h2>

<table>
  <thead>
    <tr>
      <th align="left">Jenis</th>
      <th align="right">Per jam</th>
      <th align="right">0 - 30 menit</th>
      <th align="right">31 - 59 menit</th>
      <th align="right">Maks. per 24 jam</th>
      <th align="right">Denda tiket hilang</th>
    </tr>
  </thead>
  <tbody>
    <tr><td>Barang (truk)</td><td align="right">Rp8.000</td><td align="right">Rp2.000</td><td align="right">Rp6.000</td><td align="right">Rp40.000</td><td align="right">Rp25.000</td></tr>
    <tr><td>Mobil</td><td align="right">Rp4.000</td><td align="right">Rp1.000</td><td align="right">Rp3.000</td><td align="right">Rp20.000</td><td align="right">Rp25.000</td></tr>
    <tr><td>Motor</td><td align="right">Rp2.000</td><td align="right">Rp500</td><td align="right">Rp1.500</td><td align="right">Rp10.000</td><td align="right">Rp10.000</td></tr>
  </tbody>
</table>

<p>Kolom 0 - 30 menit adalah 25% dari tarif per jam, dan kolom 31 - 59 menit adalah 75% dari tarif per jam.</p>

<ul>
  <li><b>Mulai 1 jam:</b> jam pertama dikenai tarif satu jam penuh, dan setiap jam penuh berikutnya dikenai tarif penuh.</li>
  <li><b>Sisa menit:</b> sisa sampai 30 menit tidak menambah biaya. Sisa lebih dari 30 menit ditambah setengah tarif per jam.</li>
  <li><b>Diskon member:</b> 10% dari tarif parkir pada weekday dan 15% pada weekend.</li>
  <li><b>Booking</b> (khusus member): biaya tambahan Rp3.000 pada weekday dan Rp5.000 pada weekend.</li>
  <li><b>Weekend</b> adalah Sabtu dan Minggu, mengikuti hari saat kendaraan keluar.</li>
</ul>

<pre><code>Total = (Tarif parkir - Diskon member) + Biaya booking + Denda</code></pre>

<p><b>Contoh.</b> Mobil member, parkir 2 jam 40 menit pada weekday, tanpa booking dan tiket tidak hilang:</p>

<pre><code>Jam pertama               Rp4.000
Jam penuh berikutnya      Rp4.000
Sisa 40 menit (&gt; 30)       Rp2.000
Tarif parkir              Rp10.000
Diskon member 10%        -Rp1.000
Total                     Rp9.000</code></pre>

<p>Nilai tarif diatur di <code>include/config.h</code>, sehingga dapat diubah tanpa menyentuh logika program.</p>

<h2 id="struktur">Struktur Folder</h2>

<pre><code>Projek_program_parkir_pintar/
|-- README.md
|-- src/
|   |-- main.c                 alur utama dan loop menu
|   |-- menu.c                 tampilan menu dan submenu
|   |-- utils.c                validasi input
|   |-- parkir.c               masuk, keluar, reservasi, kapasitas
|   |-- denah.c                tampilan denah parkir
|   |-- searching.c            pencarian kendaraan
|   |-- tarif.c                tarif, denda, diskon, struk
|   |-- riwayatTransaksi.c     pencatatan dan tampilan riwayat
|   |-- laporan.c              menu dan file laporan
|   `-- fileio.c               simpan dan muat data
|-- include/
|   |-- config.h               konstanta: ukuran, tarif, lokasi file
|   |-- menu.h
|   |-- utils.h
|   |-- parkir.h               struct Slotparkir
|   |-- denah.h
|   |-- searching.h
|   |-- tarif.h
|   |-- riwayatTransaksi.h
|   |-- laporan.h
|   `-- fileio.h
|-- data/                      kosong di awal, diisi data array parkir
|-- laporan/                   diisi otomatis oleh program
|-- backup/                    salinan laporan
`-- build/                     hasil kompilasi (tidak di-commit)</code></pre>

<h2 id="tim">Tim Pengembang</h2>

<div align="center">
<p><b>Kelompok 6</b></p>

<table>
  <tr>
    <td align="center" width="25%"><b>Fadhil Kanziqbal</b><br><sub>NIM 26071104060</sub></td>
    <td align="center" width="25%"><b>Muhammad Alfian Tanjung</b><br><sub>NIM 26071305499</sub></td>
    <td align="center" width="25%"><b>Rafif Dewantara</b><br><sub>NIM 26071102702</sub></td>
    <td align="center" width="25%"><b>Rica Nur Adella</b><br><sub>NIM 26071101586</sub></td>
  </tr>
</table>

<p><sub>Proyek Akhir Pemrograman</sub></p>
</div>
