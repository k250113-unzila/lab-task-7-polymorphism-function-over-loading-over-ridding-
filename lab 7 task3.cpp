#include <iostream>
using namespace std;

// Base Class
class Currency
{
protected:
    double amount;
    string currencyCode;
    string currencySymbol;
    double exchangeRate;   // rate with respect to base currency (USD for example)

public:
    Currency(double amt, string code, string symbol, double rate)
    {
        amount = amt;
        currencyCode = code;
        currencySymbol = symbol;
        exchangeRate = rate;
    }

    // Convert to base currency
    virtual double convertToBase()
    {
        return amount * exchangeRate;
    }

    // Convert to another currency
    double convertTo(double targetRate)
    {
        double baseAmount = convertToBase();
        return baseAmount / targetRate;
    }

    // Display currency
    virtual void displayCurrency()
    {
        cout << "Currency: " << currencyCode << endl;
        cout << "Amount: " << currencySymbol << amount << endl;
    }
};



// Dollar Class
class Dollar : public Currency
{
public:
    Dollar(double amt) : Currency(amt, "USD", "$", 1.0) {}

    double convertToBase()
    {
        return amount;   // USD is base
    }

    void displayCurrency()
    {
        cout << "US Dollar: $" << amount << endl;
    }
};



// Euro Class
class Euro : public Currency
{
public:
    Euro(double amt) : Currency(amt, "EUR", "€", 1.1) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Euro: €" << amount << endl;
    }
};



// Rupee Class
class Rupee : public Currency
{
public:
    Rupee(double amt) : Currency(amt, "PKR", "Rs", 0.0036) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Rupee: Rs " << amount << endl;
    }
};



// Main Function
int main()
{
    Dollar d(100);
    Euro e(100);
    Rupee r(10000);

    d.displayCurrency();
    cout << "In Base Currency: " << d.convertToBase() << endl;

    cout << endl;

    e.displayCurrency();
    cout << "In Base Currency: " << e.convertToBase() << endl;

    cout << endl;

    r.displayCurrency();
    cout << "In Base Currency: " << r.convertToBase() << endl;

    return 0;
}
