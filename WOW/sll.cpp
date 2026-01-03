#include <iostream>
#include "sll.h"

using namespace std;

address createNewElm(infotype x) {
    address P = new elmlist;
    P->info = x;
    P->next = nullptr;
    return P;
}

void tambahData(List &L, infotype x) {
    address P = createNewElm(x);
    if (L.first == nullptr) {
        L.first = P;
    } else {
        P->next = L.first;
        L.first = P;
    }
}

void PanenTerbanyak(List L) {
    if (L.first == nullptr) {
        cout << "List kosong." << endl;
        return;
    }

    address P = L.first;
    address maxP = L.first;

    while (P != nullptr) {
        if (P->info.jumlahPanen > maxP->info.jumlahPanen) {
            maxP = P;
        }
        P = P->next;
    }

    cout << "\n=== PANEN TERBANYAK ===" << endl;
    cout << "Tanaman: " << maxP->info.namaTanaman << endl;
    cout << "Jumlah : " << maxP->info.jumlahPanen << " kg" << endl;
    cout << "Bulan  : " << maxP->info.bulanPanen << endl;
}

int PanenBulanan(List L, string bulan) {
    address P = L.first;
    int total = 0;

    while (P != nullptr) {
        if (P->info.bulanPanen == bulan) {
            total += P->info.jumlahPanen;
        }
        P = P->next;
    }
    return total;
}

void printList(List L) {
    address P = L.first;
    cout << "\n--- DAFTAR SELURUH HASIL PANEN ---" << endl;
    while (P != nullptr) {
        cout << "[" << P->info.namaTanaman << " | " << P->info.bulanPanen << " | " << P->info.jumlahPanen << " kg]" << endl;
        P = P->next;
    }
}
