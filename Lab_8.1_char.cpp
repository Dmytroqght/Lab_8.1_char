// Lab_8.1_char.cpp

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int Count(char* s)
{
    int k = 0;
    int pos = 0;
    while (true)
    {
        char* pO = strchr(s + pos, 'O');
        char* pA = strchr(s + pos, 'A');
        char* t;
        if (!pO && !pA) break;

        if (!pO) t = pA;
        else if (!pA) t = pO;
        else t = (pO < pA) ? pO : pA;

        int i = t - s;
        if (s[i + 1] == 'G' &&
            ((s[i] == 'O' && s[i + 2] == 'O') ||
                (s[i] == 'A' && s[i + 2] == 'A')))
        {
            k++;
        }
        pos = i + 1;
    }
    return k;
}

char* Change(char* s)
{
    char* t = new char[strlen(s) + 1];
    int pos1 = 0; 
    int pos2 = 0; 
    char* p;
    t[0] = '\0';
    while (true)
    {
        char* pO = strchr(s + pos1, 'O');
        char* pA = strchr(s + pos1, 'A');
        if (!pO && !pA) break;
        if (!pO) p = pA;
        else if (!pA) p = pO;
        else p = (pO < pA) ? pO : pA;
        int idx = p - s;
        if (s[idx + 1] == 'G' &&
            ((s[idx] == 'O' && s[idx + 2] == 'O') ||
                (s[idx] == 'A' && s[idx + 2] == 'A')))
        {
            pos2 = idx;
            strncat(t, s + pos1, pos2 - pos1);
            strcat(t, "**");
            pos1 = pos2 + 3; 
        }
        else
        {
            strncat(t, s + pos1, idx - pos1 + 1);
            pos1 = idx + 1;
        }
    }
    strcat(t, s + pos1);
    strcpy(s, t);
    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);
    cout << "String contained " << Count(str) << " groups of 'OGO' or 'AGA'" << endl;
    char* dest = Change(str);
    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}