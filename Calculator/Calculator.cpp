#include <iostream>
using namespace std;

double poleKwadratu(double a) {
    return a * a;
}

int main()
{
    int wybor;
    cout << "1. Pole kwadratu\n";
	cout << "2. Pole prostokata\n";
	cout << "3. Pole trojkata\n";
	cout << "0. Zakoncz program\n";
	cout << "Wybierz opcje: ";
	cin >> wybor;
	cout << "Wybrano: " << wybor << endl;

	return 0;
}
