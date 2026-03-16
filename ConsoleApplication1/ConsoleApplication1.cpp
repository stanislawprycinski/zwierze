#include <iostream>
#include <string>
using namespace std;

class Zwierze
{
public:
	virtual void DajGlos()
	{
		cout << "zwierze mowi: " << endl;
	}
	static int IleZwierzat;
	Zwierze()
	{
		IleZwierzat++;
	}
};
int Zwierze::IleZwierzat = 0;
class Pies : Zwierze
{
public: 
	void DajGlos() override
	{
		cout << "hau hau" << endl;
	}
};
class Kot : Zwierze
{
public: 
	void DajGlos() override
	{
		cout << "miau miau" << endl;
	}
};

int main()
{
	Pies piesek;
	Kot kotek;
	piesek.DajGlos();
	kotek.DajGlos();
	cout << "ilosc zwierzat: " << Zwierze::IleZwierzat << endl;
}

