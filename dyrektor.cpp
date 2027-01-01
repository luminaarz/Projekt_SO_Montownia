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

int main()
{
    std::cout << "Dyrektor: PID = " << getpid() << std::endl;

    int P; //pojemnosc magazynu
    int N; //laczna liczba ciezarowek
    int L; //ladnownosc ciezarowki
    int K; //maks. liczba produktow na tasmie
    int M; //maks. udzwig tasmy

    // wprowadzanie danych symulacji
    std::cout << "Podaj parametry symulacji:" << std::endl;
    std::cout << "Pojemnosc magazynu (P): ";
    P = wczytajLiczbe();
    std::cout << "Laczna liczba ciezarowek (N): ";
    N = wczytajLiczbe();
    std::cout << "Ladownosc ciezarowki (L): ";
    L = wczytajLiczbe();
    std::cout << "Maksymalna liczba produktow na tasmie (K): ";
    K = wczytajLiczbe();
    std::cout << "Maksymalny udzwig tasmy (M): ";
    M = wczytajLiczbe();

    //bezpieczny limit ciezarowek
    if (N > MAX_ciezarowek)
    {
        std::cerr << "Blad! Liczba ciezarowek przekracza bezpieczny limit." << std::endl;
        return 1;
    }

    // w magazynie musi zmiescic sie co najmniej po jednym podzespole kazdego typu
    if (P < P1 + P2 + P3 + P4)
    {
        std::cerr << "Blad! Pojemnosc magazynu P musi wynosic minimum "
                  << (P1 + P2 + P3 + P4) << "." << std::endl;
        return 1;
    }

    // tasma musi udzwignac przynajmniej jeden ciezszy wyrob ze stanowiska S2
    if (M < S2)
    {
        std::cerr << "Blad! Udzwig tasmy M musi wynosic minimum " << S2 << "." << std::endl;
        return 1;
    }

    // warunek z tresci 8 * K > M (nie moze wejsc maks. liczba samych wyrobow S2)
    if (8 * K <= M)
    {
        std::cerr << "Blad! Musi byc spelniony warunek 8 * K > M." << std::endl;
        return 1;
    }


    std::cout << "\nWczytane parametry:\n";
    std::cout << "  Pojemnosc magazynu (P): " << P << "\n";
    std::cout << "  Liczba ciezarowek (N): " << N << "\n";
    std::cout << "  Ladownosc ciezarowki (L): " << L << "\n";
    std::cout << "  Maks. liczba produktow na tasmie (K): " << K << "\n";
    std::cout << "  Maks. udzwig tasmy (M): " << M << "\n";
    std::cout << "  Rozmiary podzespolow (z warunkow zadania): P1 = " << P1 << ", P2 = " << P2
              << ", P3 = " << P3 << ", P4 = " << P4 << "\n";
    std::cout << "  Wagi wyrobow (z warunkow zadania): S1 = " << S1 << ", S2 = " << S2 << "\n";

    return 0;
}



