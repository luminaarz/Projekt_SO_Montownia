# **PROJEKT SYSTEMY OPERACYJNE**

### **1. LINK DO REPOZYTORIUM PROJEKTU**
`link tutaj` 

### **2. OPIS ZADANIA** 
#### **Temat 18 - MONTOWNIA**

W hali produkcyjnej/montowni znajdują się:
- magazyn na podzespoły, 
- dwa stanowiska produkcyjne,
- taśma transportująca gotowe produkty na rampę z której ciężarówki rozwożą gotowe produkty do odbiorców.
 
Cztery różne typy podzespołów **P1**, **P2**, **P3** i **P4** przechowywane są w magazynie o pojemności **P** jednostek. Podzespół **P1** zajmuje jedną jednostkę magazynową, podzespół **P2** dwie, a podzespoły **P3** i **P4** trzy jednostki. Podzespoły pochodzą z 4 niezależnych źródeł i dostarczane są w nieokreślonych momentach czasowych. Fabryka przyjmuje do magazynu maksymalnie dużo podzespołów dla zachowania płynności produkcji.

W hali znajdują się dwa stanowiska montażowe **S1** i **S2**. Podzespoły pobierane są z magazynu, przenoszone na stanowiska montażowe. Na stanowisku **S1** składane są wyroby z podzespołów **P1**, **P2** i **P3**, na stanowisku **S2** składane są wyroby z podzespołów **P2**, **P3** i **P4**. Gotowe produkty montowane na stanowiskach **S1** i **S2** są odkładane na taśmę transportową.

Na końcu taśmy stoi ciężarówka o ładowności **L** jednostek, którą należy zawsze załadować do pełna. Pracownicy ze stanowisk **S1** i **S2** starają się odkładać gotowe wyroby na taśmie najszybciej jak to możliwe. Taśma może przetransportować w danej chwili maksymalnie **K** sztuk produktów. Jednocześnie jednak taśma ma ograniczony udźwig: maksymalnie **M** jednostek masy, tak, że niedopuszczalne jest położenie np. samych produktów ze stanowiska **S2 (8K>M)**. Produkty „zjeżdżające" z taśmy muszą od razu trafić na samochód dokładnie w takiej kolejności jak zostały położone na taśmie. Po zapełnieniu ciężarówki na jej miejsce pojawia się natychmiast (jeżeli jest dostępna!) nowa o ładowności **L**. Łączna liczba ciężarówek wynosi **N**, każda o ładowności **L**. Ciężarówki rozwożą produkty i po losowym czasie **T** wracają do montowni.

Magazyn kończy pracę po otrzymaniu **polecenia_1** od dyrektora. Montownia kończy pracę po otrzymaniu **polecenia_2** od dyrektora. Montownia i magazyn kończą pracę jednocześnie po otrzymaniu **polecenia_3** od dyrektora – aktualny stan magazynu zapisany w pliku, po ponownym uruchomieniu stan magazynu jest odtwarzany z pliku. Na **polecenie_4** dyrektora, ciężarówka, która w danym momencie stoi przy taśmie może odjechać z montowni z niepełnym ładunkiem. Po otrzymaniu od dyrektora **polecenia_5** pracownicy na wskazanym stanowisku kończą pracę. Ciężarówki kończą pracę po rozwiezieniu wszystkich wyprodukowanych produktów.

Napisz procedury symulujące działanie montowni: **Dyrektora**, **Dostawcy**, **Pracownika na stanowiskach montażowych** i **Kierowcy ciężarówki**. Raport z przebiegu symulacji (logi) zapisać w pliku (plikach) tekstowym.


### **2. PRZEWIDZIANE TESTY**

Poniższe testy mają na celu sprawdzenie, czy mechanizmy synchronizacji i komunikacji między procesami działają poprawnie i czy w programie nie dochodzi do blokad.

### Test 1: Test na zakleszczenie (deadlock) w magazynie
- **Cel:** Sprawdzenie, czy magazyn nie zapcha się tylko jednym typem podzespołu, co zablokowałoby całą produkcję.
- **Scenariusz:** Spowalniamy działanie stanowisk montażowych, a włączamy bardzo szybką i ciągłą dostawę wyłącznie elementu P4.
- **Oczekiwany rezultat:** Program musi w pewnym momencie uśpić procesy dostawców P4, aby zostawić w magazynie wolne miejsce na elementy P1 i P2. Inaczej stanowisko S2 nigdy nie doczeka się na P2 i cała montownia stanie na zawsze (deadlock).

### Test 2: Test podwójnego limitu taśmy (sztuki i masa)
- **Cel:** Sprawdzenie, czy taśma poprawnie blokuje procesy, kiedy wyczerpie się tylko jeden z jej dwóch limitów.
- **Scenariusz:** Ustawiamy bardzo dużą masę dla produktów z S2 (np. waga = 30), przy limitach taśmy: waga = 50 i ilość sztuk = 10. Stanowisko S2 kładzie jeden produkt na taśmę, po czym próbuje położyć drugi. 
- **Oczekiwany rezultat:** Pierwszy produkt wchodzi na taśmę, ale przy drugiej próbie proces S2 musi zostać zablokowany, ponieważ przekroczyłby limit masy (30 + 30 > 50), mimo że limit sztuk na taśmie (K=10) nie został jeszcze osiągnięty.

### Test 3: Test usypiania procesów (brak aktywnego czekania)
- **Cel:** Sprawdzenie, czy procesy poprawnie przechodzą w stan uśpienia (brak busy waiting), gdy nie mogą wykonać żadnej akcji.
- **Scenariusz:** Ograniczamy liczbę ciężarówek do jednej i ustawiamy jej bardzo długi czas powrotu do montowni. Pozostałe procesy działają normalnie.
- **Oczekiwany rezultat:** Ciężarówka odjeżdża, a taśma błyskawicznie się zapełnia, przez co procesy S1 i S2 zasypiają. Magazyn również szybko dobija do limitu pojemności, co usypia wszystkich dostawców. Cały program bezpiecznie "wisi" uśpiony na semaforach, nie zużywając procesora, aż do momentu powrotu ciężarówki.

### Test 4: Test obsługi sygnału i czyszczenia pamięci
- **Cel:** Sprawdzenie, czy program potrafi przerwać pracę po sygnale i czy poprawnie sprząta po sobie struktury systemowe.
- **Scenariusz:** W trakcie normalnej pracy montowni wysyłamy sygnał odpowiadający za "polecenie_3" (jednoczesne zakończenie pracy i zapis stanu).
- **Oczekiwany rezultat:** Procesy bezpiecznie przerywają pracę, stan magazynu jest zapisywany do pliku, a program się kończy. Po wyłączeniu programu używamy w terminalu komendy `ipcs`, która powinna potwierdzić, że w systemie nie zostały żadne „śmieci” (nasze semafory i pamięć dzielona zostały całkowicie usunięte).
