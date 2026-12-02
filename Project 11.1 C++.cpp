#include <Windows.h>
#include <iostream>
#include <iomanip>
#include "pair_search.h"

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char fname[100];
    cout << "Введіть ім'я файлу: ";
    cin >> setw(100) >> fname;

    PrintTXT(fname);

    if (HasDoubleLetters(fname))
    {
        cout << "У файлі є пара сусідніх букв \"aa\", \"bb\" або \"cc\"." << endl;
    }
    else
    {
        cout << "У файлі немає пар \"aa\", \"bb\" або \"cc\" (або файл не відкрито)." << endl;
    }

    return 0;
}