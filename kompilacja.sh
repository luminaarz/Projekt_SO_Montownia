#!/bin/bash
rm -f dyrektor dostawca pracownik kierowcaCiezarowki

g++ dyrektor.cpp -o dyrektor
g++ dostawca.cpp -o dostawca
g++ pracownik.cpp -o pracownik
g++ kierowcaCiezarowki.cpp -o kierowcaCiezarowki