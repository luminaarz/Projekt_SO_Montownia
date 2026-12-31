/*
Wspolny plik naglowkowy projektu Montownia.
Zawiera stale i wspolne dane wykorzystywane przez pozostale programy.
*/

#pragma once

//dane okreslone w poleceniu

const int P1 = 1; //cztery typy podzespolow, kazdy zajmuje okreslona ilosc jednostek magazynowych
const int P2 = 2;
const int P3 = 3;
const int P4 = 3; 

const int S1 = P1 + P2 + P3; //wyrob stanowiska S1
const int S2 = P2 + P3 + P4; //wyrob stanowiska S2

const int MAX_ciezarowek = 100; //bezpieczny limit liczby ciezarowek (duzo ponizej ulimit -u na torusie (5010) )