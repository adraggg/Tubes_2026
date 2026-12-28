#include "menu3.h"

static string input(const string &label) {
    string s;
    cout << label;
    getline(cin >> ws, s);
    return s;
}

static adr_parent3 pilih_parent(List_parent3 L) {
    info_parent3 x;
    x.id = input("ID PARENT: ");
    adr_parent3 P = find_element_parent3(L, x);
    if (P == nullptr) cout << "PARENT tidak ditemukan.\n";
    return P;
}

static adr_child3 pilih_child(adr_parent3 P) {
    info_child3 x;
    x.id = input("ID CHILD: ");
    adr_child3 C = find_element_child3(P->child, x);
    if (C == nullptr) cout << "CHILD tidak ditemukan.\n";
    return C;
}

void menu_3(List_parent3 &L_p3) {
    int pilihan;
    do {
        cout << "\n==================================================\n";
        cout << "  Contoh Menu 1-N Tanpa List RELASI \n";
        cout << "==================================================\n";
        cout << "1. Insert PARENT Baru\n2. Show List PARENT\n3. Search PARENT\n";
        cout << "4. Add CHILD baru ke dalam PARENT\n5. Show List CHILD dalam PARENT\n";
        cout << "6. Search CHILD dalam PARENT\n7. Remove CHILD dari PARENT\n";
        cout << "8. Delete PARENT\n9. Print All\n0. Kembali\n";
        cout << "Pilih modul: ";
        if (!(cin >> pilihan)) {
            if (cin.eof()) {
                pilihan = 0;
            } else {
                cin.clear();
                cin.ignore(10000, '\n');
                pilihan = -1;
            }
        }

        adr_parent3 P = nullptr;
        adr_child3 C = nullptr;
        info_parent3 x_p;
        info_child3 x_c;

        if (pilihan == 1) {
            x_p.id = input("Masukkan ID PARENT: ");
            if (find_element_parent3(L_p3, x_p) != nullptr) {
                cout << "ID sudah dipakai.\n";
            } else {
                x_p.nama = input("Masukkan Nama PARENT: ");
                insert_last_parent3(L_p3, alokasi_parent3(x_p));
                cout << "PARENT berhasil ditambahkan.\n";
            }
        } else if (pilihan == 2) {
            print_list_parent3(L_p3, false);
        } else if (pilihan == 3) {
            P = pilih_parent(L_p3);
            if (P != nullptr) cout << "Ditemukan: " << P->info.nama << endl;
        } else if (pilihan == 4) {
            P = pilih_parent(L_p3);
            if (P != nullptr) {
                x_c.id = input("Masukkan ID CHILD: ");
                if (find_element_child3(P->child, x_c) != nullptr) {
                    cout << "ID sudah dipakai.\n";
                } else {
                    x_c.nama = input("Masukkan Nama CHILD: ");
                    add_child3(P, alokasi_child3(x_c));
                    cout << "CHILD berhasil ditambahkan.\n";
                }
            }
        } else if (pilihan == 5) {
            P = pilih_parent(L_p3);
            if (P != nullptr) print_list_child3(P->child, true);
        } else if (pilihan == 6) {
            P = pilih_parent(L_p3);
            if (P != nullptr) C = pilih_child(P);
            if (C != nullptr) cout << "Ditemukan: " << C->info.nama << endl;
        } else if (pilihan == 7) {
            P = pilih_parent(L_p3);
            if (P != nullptr) C = pilih_child(P);
            if (C != nullptr) {
                remove_child3(P, C);
                delete C;
                cout << "CHILD dihapus.\n";
            }
        } else if (pilihan == 8) {
            P = pilih_parent(L_p3);
            if (P != nullptr) {
                delete_parent3(L_p3, P);
                while (P->child.first != nullptr) {
                    delete_first_child3(P->child, C);
                    delete C;
                }
                delete P;
                cout << "PARENT dihapus.\n";
            }
        } else if (pilihan == 9) {
            print_list_parent3(L_p3, true);
        } else if (pilihan == 0) {
            cout << "Kembali ke menu utama.\n";
        } else {
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}
