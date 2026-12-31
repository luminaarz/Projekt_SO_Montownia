/*
 Proces Dyrektora - glowny program zarzadzajacy symulacja Montowni.
 Odpowiada za wczytanie i walidacje parametrow, uruchomienie pozostalych
 procesow oraz sprzatanie zasobow po zakonczeniu symulacji. Wydaje odpowiednie polecenia.
 */

#include <string> //do string, getline
#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp
#include "montownia.h" //wspolny plik naglowkowy projektu Montownia
#include <stdlib.h> //do exit

int wczytajLiczbe(){
    std::string tekst;
    std::getline(std::cin, tekst);

    if (tekst == "" || tekst.length() > 9) //czy nie pusta lub za duza
    {
        std::cerr << "Blad! Podaj dodatnia liczbe calkowita." << std::endl;
        exit(1);
    }

    for (size_t i = 0; i < tekst.length(); i++) //sprawdzenie czy tylko cyfry
    {
        if (tekst[i] < '0' || tekst[i] > '9')
        {
            std::cerr << "Blad! Podaj dodatnia liczbe calkowita." << std::endl;
            exit(1);
        }
    }

    int liczba = std::stoi(tekst); //string to int

    if (liczba <= 0)
    {
        std::cerr << "Blad! Liczba musi byc wieksza od zera." << std::endl;
        exit(1);
    }

    return liczba;
}
}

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
    P = wczytajLiczbe();
    std::cout << "Laczna liczba ciezarowek: ";
    N = wczytajLiczbe();
    std::cout << "Ladownosc ciezarowki: ";
    L = wczytajLiczbe();
    std::cout << "Maksymalna liczba produktow na tasmie: ";
    K = wczytajLiczbe();
    std::cout << "Maksymalny udzwig tasmy: ";
    M = wczytajLiczbe();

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



