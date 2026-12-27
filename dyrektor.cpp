/*
 Proces Dyrektora - glowny program zarzadzajacy symulacja Montowni.
 Odpowiada za wczytanie i walidacje parametrow, uruchomienie pozostalych
 procesow oraz sprzatanie zasobow po zakonczeniu symulacji. Wydaje odpowiednie polecenia.
 */

#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp

int main()
{
    std::cout << "Dyrektor: PID = " << getpid() << std::endl;
    return 0;
}



