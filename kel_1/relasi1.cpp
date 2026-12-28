#include "relasi1.h"

void create_list_rel1(List_rel1 &L) {
    L.first = nullptr;
}

adr_rel1 alokasi_rel1(adr_child1 child) {
    if (child == nullptr) {
        return nullptr;
    }

    adr_rel1 P = new elm_rel1;
    P->child = child;
    P->next = nullptr;
    return P;
}

void insert_last_rel1(List_rel1 &L, adr_rel1 P) {
    if (P == nullptr || P->child == nullptr) {
        return;
    }
    if (find_element_rel1(L, P->child) != nullptr) {
        return;
    }

    P->next = nullptr;
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adr_rel1 Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void delete_first_rel1(List_rel1 &L, adr_rel1 &P) {
    P = L.first;
    if (P == nullptr) {
        return;
    }

    L.first = P->next;
    P->next = nullptr;
}

void delete_last_rel1(List_rel1 &L, adr_rel1 &P) {
    P = nullptr;
    if (L.first == nullptr) {
        return;
    }

    if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
        return;
    }

    adr_rel1 Q = L.first;
    while (Q->next->next != nullptr) {
        Q = Q->next;
    }

    P = Q->next;
    Q->next = nullptr;
}

void delete_rel1(List_rel1 &L, adr_rel1 &P) {
    if (L.first == nullptr || P == nullptr) {
        P = nullptr;
        return;
    }

    if (L.first == P) {
        delete_first_rel1(L, P);
        return;
    }

    adr_rel1 Q = L.first;
    while (Q->next != nullptr && Q->next != P) {
        Q = Q->next;
    }

    if (Q->next == P) {
        Q->next = P->next;
        P->next = nullptr;
    } else {
        P = nullptr;
    }
}

void print_list_rel1(List_rel1 L, bool all) {
    if (L.first == nullptr) {
        cout << "   (belum ada Produk yang terhubung)" << endl;
        return;
    }

    adr_rel1 P = L.first;
    int nomor = 1;
    while (P != nullptr) {
        cout << "   " << nomor << ". ";
        if (P->child != nullptr) {
            print_data(P->child->info, true);
        } else {
            cout << "(pointer Produk tidak valid)" << endl;
        }
        P = P->next;
        nomor++;
    }
}

adr_rel1 find_element_rel1(List_rel1 L, adr_child1 child) {
    if (child == nullptr) {
        return nullptr;
    }

    adr_rel1 P = L.first;
    while (P != nullptr) {
        if (P->child == child) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}