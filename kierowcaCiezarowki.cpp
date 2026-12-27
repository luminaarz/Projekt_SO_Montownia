/*
 Proces Kierowcy Ciezarowki - odbiera gotowe produkty z tasmy,
 rozwozi je do odbiorcow i wraca po losowym czasie.
 */

#include <unistd.h> //do getpid
#include <iostream> //wejscie/wyjscei z cpp

int main()
{
    std::cout << "Kierowca Ciezarowki: PID = " << getpid() << std::endl;
    return 0;
}
