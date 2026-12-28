#include "parent3.h"
#include "child3.h"
#include "parent3.h"

void create_list_parent3(List_parent3 &L) {
    L.first = nullptr;
}

adr_parent3 alokasi_parent3(info_parent3 x) {
    adr_parent3 P = new elm_parent3;
    P->info = x;
    create_list_child3(P->child);   
    P->next = nullptr;
    return P;
}

void insert_last_parent3(List_parent3 &L, adr_parent3 P) {
    if (P == nullptr) {
        return;
    }
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adr_parent3 Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void delete_first_parent3(List_parent3 &L, adr_parent3 &P) {
    if (L.first == nullptr) {
        P = nullptr;
        return;
    }
    P = L.first;
    L.first = P->next;
    P->next = nullptr;
}

void delete_last_parent3(List_parent3 &L, adr_parent3 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_parent3 Q = L.first;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
}


void delete_parent3(List_parent3 &L, adr_parent3 &P) {
    if (L.first == nullptr || P == nullptr) {
        P = nullptr;
        return;
    }

    if (L.first == P) {
        delete_first_parent3(L, P);
    } else {
        adr_parent3 prev = L.first;
        while (prev->next != nullptr && prev->next != P) {
            prev = prev->next;
        }
        if (prev->next == P) {
            prev->next = P->next;
            P->next = nullptr;
        } else {
            P = nullptr;   
        }
    }
}

void print_list_parent3(List_parent3 L, bool all) {
    adr_parent3 P = L.first;
    if (P == nullptr) {
        cout << "List parent kosong" << endl;
        return;
    }
    while (P != nullptr) {
       print_data(P->info, all);
        if (all) {
            print_list_child3(P->child, all);
        }
        P = P->next;
    }
}

adr_parent3 find_element_parent3(List_parent3 L, info_parent3 x) {
    adr_parent3 P = L.first;
    while (P != nullptr) {
      if (P->info.id == x.id) { 
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void add_child3(adr_parent3 &R, adr_child3 K) {
    if (R == nullptr || K == nullptr) {
        return;
    }
    insert_last_child3(R->child, K);
}

void remove_child3(adr_parent3 &R, adr_child3 &K) {
    if (R == nullptr) {
        K = nullptr;
        return;
    }
    delete_child3(R->child, K);
}
