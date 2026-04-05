#include <iostream>
#include <locale>
using namespace std;




class Headphones 
{
private:
    string model;
    int price;
public:
    Headphones(string Model) : model(Model) 
    {
        price = 0;
    }
    Headphones(string Model, int Price) : model(Model), price(Price){}

    friend void Srav(Headphones& srav1, Headphones& srav2);

    int get_price() {
        return price;
    }

    string get_name() 
    {
        return model;
    }



    ~Headphones(){}

};

void Srav (Headphones& srav, Headphones& srav2)
{
    if (srav.get_price() > srav2.get_price()) 
    {
        cout << "\nПроводные наушники дороже беспроводных на: " << srav.get_price() - srav2.get_price() << endl;
    }
    else if (srav.get_price() < srav2.get_price()) 
    {
        cout << "\nБеспроводные наушники дороже проводных на: " << srav2.get_price() - srav.get_price() << endl;
    }
    else 
    {
        cout << "\nЦены одинаковы";
    }


}





class wired_headphones : public Headphones 
{
private:
    int wired;

public:
    wired_headphones( int Wired, string Model) : wired(Wired), Headphones(Model) {}
    wired_headphones(int Wired, string Model, int Price): wired(Wired), Headphones(Model, Price) {}

    void vizual() 
    {

        cout << "\n\nНазвание: " << get_name() << endl;

        if (get_price() != 0) 
        {
            cout << "Цена: " << get_price() << endl;
        }

        cout << "Длина провода: " << wired << endl;

    }

    ~wired_headphones (){}
};



class wireless_headphones : public Headphones 
{
private:
    int distans;
    int capaciti;

public:
    wireless_headphones(int Distans, string Model, int Capaciti) : distans(Distans), capaciti(Capaciti), Headphones(Model) {}
    wireless_headphones(int Distans,int Capaciti , string Model, int Price) : capaciti(Capaciti), distans(Distans), Headphones(Model, Price) {}

    void vizual()
    {
        cout << "\n\nНазвание: " << get_name() << endl;

        if (get_price() != 0)
        {
            cout << "Цена: " << get_price() << endl;
        }
        cout << "Радиус работы: " << distans << endl;
        cout << "Ёмкасть батареи: " << capaciti << endl;

    }

    ~wireless_headphones() {};
};



int main()
{
    setlocale(LC_ALL, "Rus");
    int prise;
    string name;
    int capasiti;
    int distans;
    int wire;

    wireless_headphones* nauho_distans = nullptr;
    wired_headphones* nauho_blisco = nullptr;

    int kol;
    cout << "Знаете цену наушников?" << endl;
    cout << "1 - Da\n2 - Net\n"<< endl;
    cin >> kol;
    while (true) 
    {
        cout << "\nВведите данные сначала для беспроводных наушников, а потом для проводных (важно: названия должны быть на англисском языке)" << endl;


        if (kol == 1)
        {

            for (int i = 0; i < 2; i++) 
            {
                cout << "\n\nВведите название:" << endl;
                cin >> name;
                cout << "\nЦена:"<< endl;
                cin >> prise;
                if (i == 0) 
                {
                    cout << "\nРадиус работы в см:" << endl;
                    cin >> distans;
                    cout << "\nЁмкасть аккамулятора в mAh:" << endl;
                    cin >> capasiti;
                    nauho_distans = new wireless_headphones (distans, capasiti,name,prise);
                }
                else 
                {
                    cout << "\nВведите длину провода в см:"<< endl;
                    cin >> wire;
                    nauho_blisco = new wired_headphones(wire, name, prise);
                }
            }
            cout << "\n\nСравнить цену наушников?" << endl;
            cout << "Да - 1\nНет -  2"<< endl;
            cin >> kol;
            if (kol == 1) 
            {
                Srav(*nauho_blisco, *nauho_distans);
            }
            cout << "\n\nВывести данные о наушниках?" << endl;
            cout << "Да - 1\nНет -  2" << endl;
            cin >> kol;
            if (kol == 1) 
            {
                nauho_blisco->vizual();
                nauho_distans->vizual();

            }

            break;
        }


        else if(kol == 2)
        {
            for (int i = 0; i < 2; i++)
            {
                cout << "\n\nВведите название:" << endl;
                cin >> name;
                if (i == 0)
                {
                    cout << "\nРадиус работы в см:" << endl;
                    cin >> distans;
                    cout << "\nЁмкасть аккамулятора в mAh:" << endl;
                    cin >> capasiti;
                    nauho_distans = new wireless_headphones(distans, name, capasiti);
                }
                else
                {
                    cout << "\nВведите длину провода в см:" << endl;
                    cin >> wire;
                    nauho_blisco = new wired_headphones(wire, name);
                }
            }
            cout << "\n\nВывести данные о наушниках?" << endl;
            cout << "Да - 1\nНет -  2" << endl;
            cin >> kol;
            if (kol == 1)
            {
                nauho_blisco->vizual();
                nauho_distans->vizual();

            }
            break;
        }
        else 
        {
            cout << "Vvedite korrectnoe chislo";
        }
    }

    delete nauho_blisco;
    delete nauho_distans;


}
