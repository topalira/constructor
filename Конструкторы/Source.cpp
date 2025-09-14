#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;
public:
    Fraction()
    {
        numerator = 0;
        denominator = 0;
    }
    Fraction(int num, int den)
    {
        numerator = num;
        denominator = den;
    }
    void Input()
    {
        cout << "enter numerator: ";
        cin >> numerator;
        SetNumerator(numerator);
        cout << "enter denominator: ";
        cin >> denominator;
        SetDenominator(denominator);
    }
    void Output()
    {
        cout << numerator << "\n-" << "\n" << denominator << endl;
    }
    void SetNumerator(int a)
    {
        numerator = a;
    }
    int GetNumerator()
    {
        return numerator;
    }
    void SetDenominator(int b)
    {
        if (b == 0)
        {
            denominator = 1;
            cout << "denominator can`t be 0\n";
        }
        else
        {
            denominator = b;
        }
    }
    int GetDenominator()
    {
        return denominator;
    }

};
int main()
{
    Fraction a;

    a.Output();

    a.Input();
    a.Output();

    Fraction b(5, 7);
    b.Output();
}