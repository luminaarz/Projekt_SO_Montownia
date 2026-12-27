/*
 Proces Dostawcy - dostarcza podzespoly (P1, P2, P3 lub P4) do magazynu
 w losowych odstepach czasu.
*/

#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp

int main()
{
    std::cout << "Dostawca: PID = " << getpid() << std::endl;
    return 0;
}
