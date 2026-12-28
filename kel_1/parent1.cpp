#include "parent1.h"
#include "relasi1.h"

void create_list_parent1(List_parent1 &L) {
    L.first = nullptr;
    L.last = nullptr;
}

adr_parent1 alokasi_parent1(info_parent1 x) {
    adr_parent1 P = new elm_parent1;
    P->info = x;
    create_list_rel1(P->relasi);
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void insert_last_parent1(List_parent1 &L, adr_parent1 P) {
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_parent1(List_parent1 &L, adr_parent1 &P) {
    P = L.first;
    if (P == nullptr) {
        return;
    }
    if (L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.first = P->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

void delete_last_parent1(List_parent1 &L, adr_parent1 &P) {
    P = L.last;
    if (P == nullptr) {
        return;
    }
    if (L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.last = P->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void delete_parent1(List_parent1 &L, adr_parent1 &P) {
    if (L.first == nullptr || P == nullptr) {
        return;
    }
    if (P == L.first) {
        delete_first_parent1(L, P);
    } else if (P == L.last) {
        delete_last_parent1(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void print_list_parent1(List_parent1 L, bool all) {
    if (L.first == nullptr) {
        cout << "List parent kosong" << endl;
        return;
    }

    adr_parent1 P = L.first;
    int i = 1;
    while (P != nullptr) {
        cout << i << ". " << P->info.id << " | "
             << P->info.nama_toko << " | "
             << P->info.alamat << endl;

        if (all) {
            adr_rel1 R = P->relasi.first;
            if (R == nullptr) {
                cout << "   (belum punya child)" << endl;
            }
            while (R != nullptr) {
                cout << "   - " << R->child->info.id << " | "
                     << R->child->info.nama_produk << " | Rp"
                     << R->child->info.harga << " | stok: "
                     << R->child->info.stok << endl;
                R = R->next;
            }
        }

        P = P->next;
        i++;
    }
}

adr_parent1 find_element_parent1(List_parent1 L, string id) {
    adr_parent1 P = L.first;
    while (P != nullptr) {
        if (P->info.id == id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void add_child1(adr_parent1 &R, adr_child1 K) {
    if (R == nullptr || K == nullptr) {
        return;
    }
    if (find_element_rel1(R->relasi, K) == nullptr) {
        adr_rel1 Q = alokasi_rel1(K);
        insert_last_rel1(R->relasi, Q);
    }
}

void remove_child1(adr_parent1 &R, adr_child1 &K) {
    if (R == nullptr || K == nullptr) {
        return;
    }
    adr_rel1 Q = find_element_rel1(R->relasi, K);
    if (Q != nullptr) {
        delete_rel1(R->relasi, Q);
        delete Q;
    }
}