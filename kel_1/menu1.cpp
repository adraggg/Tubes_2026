#include "../tipe_data.h"
#include "menu1.h"
#include "parent1.h"
#include "child1.h"

void load_dummy_data(List_parent1 &L_p1, List_child1 &L_c1);

void menu_1(List_parent1 &L_p1, List_child1 &L_c1){

    adr_parent1 P_p1;
    adr_child1 P_c1;
    adr_rel1 P_r1;

    info_parent1 x_p1;
    info_child1 x_c1;
    string id;
    load_dummy_data(L_p1, L_c1);
    int pilihan;
    do {
        cout << "\n==================================================\n";
        cout << "  Contoh Menu 1-N dengan List RELASI terpisah \n";
        cout << "==================================================\n";
        cout << "1. Insert PARENT Baru\n";
        cout << "2. Show List PARENT\n";
        cout << "3. Search PARENT\n";
        cout << "4. Insert CHILD Baru\n";
        cout << "5. Show List CHILD\n";
        cout << "6. Search CHILD\n";
        cout << "7. Add CHILD ke dalam PARENT\n";
        cout << "8. Remove CHILD dari PARENT\n";
        cout << "9. Delete PARENT\n";
        cout << "10. Print All\n";
        cout << "0. Kembali\n";
        cout << "Pilih modul: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "1. Insert PARENT Baru\n";
            terima_data(x_p1, true);
            P_p1 = alokasi_parent1(x_p1);
            insert_last_parent1(L_p1, P_p1);
            break;
        case 2:
            cout << "2. Show List PARENT\n";
            print_list_parent1(L_p1, false);
            break;
        case 3:
            cout << "3. Search PARENT\n";
            cout << "Masukkan ID toko: ";
            cin >> id;
            P_p1 = find_element_parent1(L_p1, id);
            print_data(P_p1->info, true);
            break;
        case 4:
            cout << "4. Insert CHILD Baru\n";
            terima_data(x_c1, true);
            P_c1 = alokasi_child1(x_c1);
            insert_last_child1(L_c1, P_c1);
            break;
        case 5:
            cout << "5. Show List CHILD\n";
            print_list_child1(L_c1, true);
            break;
        case 6:
            cout << "6. Search CHILD\n";
            cout << "Masukkan ID produk: ";
            cin >> id;
            P_c1 = find_element_child1(L_c1, id);
            print_data(P_c1->info, true);
            break;
        case 7:
            cout << "7. Add CHILD ke dalam PARENT\n";
            cout << "Masukkan ID toko tujuan: ";
            cin >> id;
            P_p1 = find_element_parent1(L_p1, id);
            cout << "Masukkan ID produk yang akan ditambahkan: ";
            cin >> id;
            P_c1 = find_element_child1(L_c1, id);
            add_child1(P_p1, P_c1);
            break;
        case 8:
            cout << "8. Remove CHILD dari PARENT\n";
            cout << "Masukkan ID toko: ";
            cin >> id;
            P_p1 = find_element_parent1(L_p1, id);
            cout << "Masukkan ID produk yang akan dihapus: ";
            cin >> id;
            P_c1 = find_element_child1(L_c1, id);
            remove_child1(P_p1, P_c1);
            break;
        case 9:
            cout << "9. Delete PARENT\n";
            cout << "Masukkan ID toko yang akan dihapus: ";
            cin >> id;
            P_p1 = find_element_parent1(L_p1, id);
            delete_parent1(L_p1, P_p1);
            break;
        case 10:
            cout << "10. Print All\n";
            print_list_parent1(L_p1, true);
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}