#include <iostream>
#include <windows.h>

using namespace std;

double depth_an = 0;   // глибина рекурсії для n-го члена
double depth_sum = 0;  // глибина рекурсії для суми

// Рекурсивна функція для n-го члена геометричної прогресії
double nthTerm(double a1, double q, int n)
{
    depth_an++;
    if (n == 1) 
        return a1;
    else
        return nthTerm(a1, q, n - 1) * q;
}

// Рекурсивна функція для суми перших n членів геометричної прогресії
double sumOfTerms(double a1, double q, int n)
{
    depth_sum++;
    if (n == 1) 
        return a1;
    else
        return sumOfTerms(a1, q, n - 1) + nthTerm(a1, q, n);
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    wcout.imbue(locale(".UTF8"));

    double a1, q;
    int n;

    wcout << L"Перший член прогресії a1 = ";
    wcin >> a1;
    wcout << L"Знаменник прогресії q = ";
    wcin >> q;
    wcout << L"Номер члена n = ";
    wcin >> n;

    depth_an = 0;
    double nthTermValue = nthTerm(a1, q, n);

    wcout << L"n-й член прогресії = " << nthTermValue << endl;
    wcout << L"Глибина рекурсії (для n-го члена) = " << depth_an << endl;

    depth_sum = 0;
    depth_an = 0;

    double sum = sumOfTerms(a1, q, n);

    wcout << L"Сума перших n членів = " << sum << endl;
    wcout << L"Глибина рекурсії (для суми) = " << depth_sum << endl;

    return 0;
}