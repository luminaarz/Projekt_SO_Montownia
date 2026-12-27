/*
 Proces Pracownika (stanowiska S1 i S2) - pobiera komplety podzespolow z magazynu,
 sklada gotowe wyroby i odklada je na tasme transportowa.
*/

#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp

int main()
{
    std::cout << "Pracownik: PID = " << getpid() << std::endl;
    return 0;
}