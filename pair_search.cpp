#include "pair_search.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Виводить вміст текстового файлу fname на екран
void PrintTXT(const char* fname)
{
    ifstream fin(fname);
    if (!fin.is_open())
    {
        cout << "Не вдалося відкрити файл " << fname << endl;
        return;
    }

    string s;
    while (getline(fin, s))
    {
        cout << s << endl;
    }
    cout << endl;
}

// З'ясовує, чи є у файлі fname пара сусідніх букв "aa", "bb" або "cc".
// Повертає true, якщо знайдено, і false, якщо файл не відкрито або пари немає.
bool HasDoubleLetters(const char* fname)
{
    ifstream fin(fname);
    if (!fin.is_open())
    {
        return false;
    }

    string s;
    while (getline(fin, s))
    {
        for (unsigned pos = 0; pos + 1 < s.length(); pos++)
        {
            if ((s[pos] == 'a' && s[pos + 1] == 'a') ||
                (s[pos] == 'b' && s[pos + 1] == 'b') ||
                (s[pos] == 'c' && s[pos + 1] == 'c'))
            {
                return true;
            }
        }
    }

    return false;
}