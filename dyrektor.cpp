/*
 Proces Dyrektora - glowny program zarzadzajacy symulacja Montowni.
 Odpowiada za wczytanie i walidacje parametrow, uruchomienie pozostalych
 procesow oraz sprzatanie zasobow po zakonczeniu symulacji. Wydaje odpowiednie polecenia.
 */

#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp
#include "montownia.h" //wspolny plik naglowkowy projektu Montownia

int main()
{
    std::cout << "Dyrektor: PID = " << getpid() << std::endl;

    int P; //pojemnosc magazynu
    int N; //laczna liczba ciezarowek
    int L; //ladnownosc ciezarowki
    int K; //maks. liczba produktow na tasmie
    int M; //maks. udzwig tasmy

    //wprowadzanie danych symulacji
    std::cout << "Podaj parametry symulacji" << std::endl;
    std::cout << "Pojemnosc magazynu: ";
    std::cin >> P;
    std::cout << "Laczna liczba ciezarowek: ";
    std::cin >> N;
    std::cout << "Ladownosc ciezarowki: ";
    std::cin >> L;
    std::cout << "Maksymalna liczba produktow na tasmie: ";
    std::cin >> K;
    std::cout << "Maksymalny udzwig tasmy: ";
    std::cin >> M;

    std::cout << "\nWczytane parametry: " << std::endl;
    std::cout << "P = " << P << ", N = " << N << ", L = " << L
          << ", K = " << K << ", M = " << M << "\n";
    std::cout << "Podzespoly (okreslone przez warunek zadania): "
          << "P1 = " << P1 << ", P2 = " << P2
          << ", P3 = " << P3 << ", P4 = " << P4 << "\n";
    std::cout << "Wagi wyrobow (okreslone przez warunek zadania): "
          << "S1 = " << S1 << ", S2 = " << S2 << "\n";

    return 0;
}



