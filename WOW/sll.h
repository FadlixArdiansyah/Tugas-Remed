#ifndef SLL_H_INCLUDED
#define SLL_H_INCLUDED
#include <iostream>

using namespace std;

struct tPanen {
    string namaTanaman;
    string bulanPanen;
    int jumlahPanen;
};

typedef tPanen infotype;
typedef struct elmlist *address;

struct elmlist {
    infotype info;
    address next;
};

struct List {
    address first;
};

address createNewElm(infotype x);
void tambahData(List &L, infotype x);
void PanenTerbanyak(List L);
int PanenBulanan(List L, string bulan);
void printList(List L);


#endif // SLL_H_INCLUDED
