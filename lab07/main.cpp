// To jest przykład instrukcji do ćwiczeń - kompletna instrukcja 
// zawsze będzie zawarta w tym miejscu, tj. w pliku Main.cpp
//  
// Prosze uzupelnic niniejsze kody tak, aby program wykonywal się a wynik jego dzialania byl taki sam jak podany na końcu tego pliku.
//
// Pliku Main.cpp oraz funkcji zdefiniowanych juz w zalaczonych plikach cpp nie wolno modyfikowac.
//
// Uwaga: Poziomy dostepu do skladnikow klas powinny byc dobrane zgodnie z zasadami programowania obiektowego (hermetyzacja/ekapsulacja)  
// Staraj się nie powielać tego samego kodu w różnych miejscach. 
// Kazda klasa powinna byc zdefiniowana w oddzielnym pliku h (deklaracje funkcji, klas i metod, ewentualnie takze definicje jesli klasa szablonowa) i cpp (definicje).
//
// !!! W wersji na najwyzsza liczbe punktow w implementowanych klasach mozna uzywac tylko tablic dynamicznych 

// Ostateczny program powinien byc przyjazny dla programisty
// (miec czytelny i dobrze napisany kod)
//
// Przy wykonaniu zadania nie wolno korzystac z internetu, notatek,
// ani żadnych innych materialow (w tym własnych wczesniej
// przygotowanych plikow oprócz makefile, chyba że polecenie stanowi inaczej)
//
//
// Kody źródłowe muszą znajdować się w katalogu do którego nikt oprócz
// właściciela nie ma praw dostępu.
// Rozwiazanie (czyli dodane pliki i Main.cpp należy wgrać do UPEL 
// jako archiwum tar.gz o strukturze takiej jak w zadaniu na UPeL.
// UWAGA:
// * archiwum powinno zawierać katalog z zadaniem labNN/ (gdzie NN to nr laboratorium np. lab01)
// * katalog z zadaniem powinien zawierać podkatalog include/
//   w którym muszą znajdować się wszystkie niezbędne pliki nagłówkowe
// * katalog z zadaniem powinien zawierać podkatalog src/
//   w którym muszą znajdować się wszystkie niezbędne pliki z kodem źródłowym
// * katalog z zadaniem powinien zawierać podkatalog build/ 
//   w którym powinien znajdować się tylko i wyłącznie plik Makefile
// * tworzenie archiwum: tar -czvf nazwa.tar.gz zad/
//   np. tar -czvf lab01.tar.gz lab01/
// * rozpakowanie archiwum: tar -xvf nazwa.tar.gz
// * wszystkie funkcje w plikach *.h powinny być okomentowane zgodnie z wczesniej ustalonym wzorem (format pod Doxygena)
// * do szybkiej weryfikacji poprawnosci wyjscia mozna uzyc diff-a (np.: diff -B plik_z_outputem_z_main plik_z_outputem_z_programu > wyniki_porownania.out)




#include <iostream>
#include "Item.h"
#include "Order.h"
using namespace std;


int main(int argc, char** argv) 
{
	cout << endl << "=== 1 ===============================" << endl;

	Item p1;
	p1.Presentation();
	p1.SetName("Jablka");
	p1.Presentation();
	Item p2("Banany");
	p2.SetPrice(3);
	p2.SetQuantity(1); 
	p2.Presentation();
	Item p3("Wisnie", 4);
	p3.Presentation();
	Item p4("Arbuzy", 8, 3);
	p4.SetPresentationMode(1);
	p4.Presentation();
	Item p5("X", p3.GetPrice());
	p5.SetName("Gruszki");
	p5.SetQuantity(4);
	p5.SetPresentationMode(1);
	p5.Presentation();
	
	p5.GetStatistics();


 	cout << endl << "=== 2 ===============================" << endl;
	
	Order poly1; 
	poly1.Presentation();
	poly1.SetName("Zamowienie puste");
	poly1.Presentation();
	Order poly2("Nastepne zamowienie puste"); 
	poly2.Presentation();
	Order poly3("Zamowienie 3-pozycyjne", p1, p2, p3); 
	poly3.Presentation();
	Order poly4("Zamowienie 4-pozycyjne", p1, p2, p3, p4); 
	poly4.Presentation();
	
	p5.GetStatistics();
	

	cout << endl << "=== 3 ===============================" << endl;
	
	Item Items[5]; 
	Items[0].SetPrice(p1.GetPrice()); Items[0].SetQuantity(p1.GetQuantity());
	Items[1].SetPrice(p2.GetPrice()); Items[1].SetQuantity(p2.GetQuantity());
	Items[2].SetPrice(p3.GetPrice()); Items[2].SetQuantity(p3.GetQuantity());
	Items[3].SetPrice(p4.GetPrice()); Items[3].SetQuantity(p4.GetQuantity());
	Items[4].SetPrice(p5.GetPrice()); Items[4].SetQuantity(p5.GetQuantity());

	Items[2].GetStatistics();
	

	cout << endl << "=== 4 ===============================" << endl;
	
	Order * pPoly5 = new Order("Zamowienie 5-pozycyjne", 5, Items); 
	pPoly5->Presentation();
	
	Item * pItems = pPoly5->GetItems();
	
	Order poly6("Nastepne zamowienie pieciopozycyjne", 5, pItems); 
	poly6.Presentation();
	
	Items[0].GetStatistics();
	

	cout << endl << "=== 5 ===============================" << endl;

	poly1.SetNewItems(5, pItems);
	poly1.SetName("ZamowieniePusteKtoreZostaloZamowieniem5-pozycyjnym");
	poly1.Presentation();
	
	p1.GetStatistics();

	
	cout << endl << "=== 6 ===============================" << endl;
	
	delete pPoly5;
	
	p5.GetStatistics();
	
	
	cout << endl << "=== 7 ===============================" << endl;
	
	poly6.SetPresentationMode(1);
	
	poly6.Presentation();
	poly1.Presentation();

	
	cout << endl << "=== 8 ===============================" << endl;

	poly3.Presentation();
	poly3.SetItem(1, "Czeresnie", 5, 4);
	poly3.Presentation();
	
	Items[4].GetStatistics();
	

	cout << endl << "=== 9 ===============================" << endl;
	
	p1.SetPresentationMode(0);

	poly4.Presentation();
	poly4.SetItem(0, "Pomarancze", 7, 1);
	poly4.Presentation();
	
	Items[0].GetStatistics();
	
	poly3.Presentation();
	poly3.SetItem(4, "Mandarynki", 8, 5);
	poly3.Presentation();
	
	p2.GetStatistics();


	return 0;
}

/** Wynik dzialania programu:

=== 1 ===============================
Pozycja:  Nazwa = ?, Cena = 0, Ilosc = 0
Pozycja:  Nazwa = Jablka, Cena = 0, Ilosc = 0
Pozycja:  Nazwa = Banany, Cena = 3, Ilosc = 1
Pozycja:  Nazwa = Wisnie, Cena = 4, Ilosc = 0
Pozycja:  Arbuzy(8,3)
Pozycja:  Gruszki(4,4)

Suma cen wszystkich pozycji: 19
Suma ilosci wszystkich pozycji: 8


=== 2 ===============================

Zamowienie:  Nazwa = ?, Liczba pozycji = 0


Zamowienie:  Nazwa = Zamowienie puste, Liczba pozycji = 0


Zamowienie:  Nazwa = Nastepne zamowienie puste, Liczba pozycji = 0


Zamowienie:  Nazwa = Zamowienie 3-pozycyjne, Liczba pozycji = 3
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)


Zamowienie:  Nazwa = Zamowienie 4-pozycyjne, Liczba pozycji = 4
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)


Suma cen wszystkich pozycji: 41
Suma ilosci wszystkich pozycji: 13


=== 3 ===============================

Suma cen wszystkich pozycji: 60
Suma ilosci wszystkich pozycji: 21


=== 4 ===============================

Zamowienie:  Nazwa = Zamowienie 5-pozycyjne, Liczba pozycji = 5
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)
Pozycja:  ?(4,4)


Zamowienie:  Nazwa = Nastepne zamowienie pieciopozycyjne, Liczba pozycji = 5
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)
Pozycja:  ?(4,4)


Suma cen wszystkich pozycji: 98
Suma ilosci wszystkich pozycji: 37


=== 5 ===============================

Zamowienie:  Nazwa = ZamowieniePusteKtoreZostaloZamowieniem5-pozycyjnym, Liczba pozycji = 5
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)
Pozycja:  ?(4,4)


Suma cen wszystkich pozycji: 117
Suma ilosci wszystkich pozycji: 45


=== 6 ===============================

Suma cen wszystkich pozycji: 98
Suma ilosci wszystkich pozycji: 37


=== 7 ===============================

Zamowienie (nazwa, liczba pozycji):  Nastepne zamowienie pieciopozycyjne, 5
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)
Pozycja:  ?(4,4)


Zamowienie (nazwa, liczba pozycji):  ZamowieniePusteKtoreZostaloZamowieniem5-pozycyjnym, 5
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)
Pozycja:  ?(8,3)
Pozycja:  ?(4,4)


=== 8 ===============================

Zamowienie (nazwa, liczba pozycji):  Zamowienie 3-pozycyjne, 3
Pozycja:  ?(0,0)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)


Zamowienie (nazwa, liczba pozycji):  Zamowienie 3-pozycyjne, 3
Pozycja:  Czeresnie(5,4)
Pozycja:  ?(3,1)
Pozycja:  ?(4,0)


Suma cen wszystkich pozycji: 103
Suma ilosci wszystkich pozycji: 41


=== 9 ===============================

Zamowienie (nazwa, liczba pozycji):  Zamowienie 4-pozycyjne, 4
Pozycja:  Nazwa = ?, Cena = 0, Ilosc = 0
Pozycja:  Nazwa = ?, Cena = 3, Ilosc = 1
Pozycja:  Nazwa = ?, Cena = 4, Ilosc = 0
Pozycja:  Nazwa = ?, Cena = 8, Ilosc = 3


Zamowienie (nazwa, liczba pozycji):  Zamowienie 4-pozycyjne, 4
Pozycja:  Nazwa = ?, Cena = 0, Ilosc = 0
Pozycja:  Nazwa = ?, Cena = 3, Ilosc = 1
Pozycja:  Nazwa = ?, Cena = 4, Ilosc = 0
Pozycja:  Nazwa = ?, Cena = 8, Ilosc = 3


Suma cen wszystkich pozycji: 103
Suma ilosci wszystkich pozycji: 41


Zamowienie (nazwa, liczba pozycji):  Zamowienie 3-pozycyjne, 3
Pozycja:  Nazwa = Czeresnie, Cena = 5, Ilosc = 4
Pozycja:  Nazwa = ?, Cena = 3, Ilosc = 1
Pozycja:  Nazwa = ?, Cena = 4, Ilosc = 0


Zamowienie (nazwa, liczba pozycji):  Zamowienie 3-pozycyjne, 3
Pozycja:  Nazwa = Czeresnie, Cena = 5, Ilosc = 4
Pozycja:  Nazwa = ?, Cena = 3, Ilosc = 1
Pozycja:  Nazwa = ?, Cena = 4, Ilosc = 0


Suma cen wszystkich pozycji: 103
Suma ilosci wszystkich pozycji: 41

*/
