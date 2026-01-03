#include <iostream>
#include "sll.h"

using namespace std;

int main()
{
    List L;
    L.first = nullptr;
    infotype data;

    tambahData(L, {"Wortel", "Januari", 500});
    tambahData(L, {"Padi", "Februari", 850});
    tambahData(L, {"Labu", "Maret", 550});
    tambahData(L, {"Jagung", "Maret", 790});
    tambahData(L, {"Padi", "Maret", 1000});

    printList(L);


    PanenTerbanyak(L);


    string targetBulan = "Maret";
    int totalMaret = PanenBulanan(L, targetBulan);
    cout << "\nTotal panen pada bulan " << targetBulan << ": " << totalMaret << " kg" << endl;

    return 0;
}
