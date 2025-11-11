# Asesmen Sub CLO 3 - Struktur Data

## Aplikasi My Telu (Timeline Postingan)

### Identitas Pengumpul

- **Nama:** Geusan Edurais Aria Daffa
- **NIM:** 103122400026
- **Kelas:** SE-08-01

---

## 1. Deskripsi Program

Program ini adalah aplikasi **My Telu** yang mensimulasikan fitur timeline postingan seperti media sosial. Aplikasi menggunakan struktur data **Doubly Linked List (DLL)** untuk menyimpan dan mengelola data postingan. Setiap postingan berisi: ID post, konten, jumlah like, dan username.

**File yang digunakan:**

- `dll.h` - Header file berisi struct Post, Node, List, dan deklarasi fungsi
- `dll.cpp` - Implementasi semua fungsi list dan operasi postingan
- `main.cpp` - Program utama dengan menu interaktif untuk user

---

## 2. Struktur Data dan Fungsi

### 2.1 Struktur Post

```cpp
struct Post {
    int id;
    string content;
    int likes;
    string user;
};
```

### 2.2 Fungsi-Fungsi Utama

`insertSorted()` : Menambah postingan dan otomatis terurut ascending berdasarkan ID

`displayByUsername()` : Menampilkan semua postingan dari user tertentu

`mostPopular()` : Mencari postingan dengan like terbanyak

`updateLike()` : Menambah atau mengurangi like dari sebuah postingan

`findById()` : Mencari postingan berdasarkan ID

`printList()`: Menampilkan semua postingan

---

## 3. Penjelasan Alur Program

### 3.1 Fase Input

1. Program meminta user memasukkan jumlah postingan yang ingin dibuat
2. Untuk setiap postingan, user memasukkan:
   - ID post (integer)
   - Username pembuat
   - Konten postingan
   - Likes dimulai dari 0 secara otomatis

### 3.2 Fase Operasi (4 Fitur Utama)

**a) Menampilkan Semua Postingan (Ascending by ID)**

- Menggunakan `insertSorted()` untuk menempatkan postingan pada posisi yang tepat
- Struktur DLL memungkinkan traversal maju-mundur dengan efisien
- Semua postingan otomatis terurut berdasarkan ID

**b) Cari Postingan Berdasarkan Username**

- User memasukkan username yang ingin dicari
- Fungsi `displayByUsername()` melakukan traversal linear
- Menampilkan semua postingan dari username tersebut beserta like-nya

**c) Postingan Terpopuler**

- Fungsi `mostPopular()` membandingkan jumlah like dari setiap postingan
- Mengembalikan pointer ke node dengan like tertinggi
- Menampilkan detail lengkap postingan paling populer

**d) Update Jumlah Like**

- User memasukkan ID postingan yang ingin di-update
- Memilih operasi: Like (+1) atau Unlike (-1)
- Likes tidak bisa negatif (minimum 0)

---

## 4. Output Program

```
APLIKASI MY TELU

Semua Postingan (ascending by ID):
[ID: 1] User: doe | Likes: 2 | Content: "First post"
[ID: 3] User: raissan | Likes: 12 | Content: "Pagii"
[ID: 7] User: john | Likes: 8 | Content: "Pengen Bali.."
[ID: 10] User: geusan | Likes: 5 | Content: "Jadi Gini..."
[ID: 12] User: apayah | Likes: 20 | Content: "Postingan"

Postingan oleh user 'geusan':
[ID: 10] likes: 5 | content: "Jadi Gini..."

Postingan terpopuler:
[ID:12] User: apayah likes:20 content: "Postingan"

Update likes: raissan (id 3)
[ID: 3] likes: 13 | content: "Pagii"

raissan unlikes (id 3)
[ID: 3] likes: 12 | content: "Pagii"
```

---

## 5. Kesimpulan

Kode tersebut sudah dapat mengimplementasikan sesuai dengan permintaan pada soal

- **a)** Menambah postingan dengan urutan ascending by ID
- **b)** Menampilkan postingan berdasarkan username tertentu
- **c)** Mencari postingan dengan like terbanyak
- **d)** Update jumlah like (like/unlike)

Struktur Doubly Linked List terbukti efektif untuk mengelola data timeline yang dinamis

Program sudah ditest dan menghasilkan output yang sesuai dengan ekspektasi

Kode sudah clean, terstruktur, dan mudah dipahami
