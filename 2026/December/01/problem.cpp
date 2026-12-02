#include <iostream>
using namespace std;

int main()
{
    char network;
    int minutes;
    double rate;
    
    const double TAX = 0.15;
    
    double charges, tax, total;
    int hours, remainingMinutes;
    double decimalHours;
    
    cout << "Enter network code (J, T, Z, W, U): ";
    cin >> network;
    
    cout << "Enter total call minutes: ";
    cin >> minutes;
    
    cout << "Enter charge per minute: ";
    cin >> rate;
    
    switch(network)
    {
        case 'J':
        case 'j':
            cout << "Network: Jazz\n";
            break;
            
        case 'T':
        case 't':
            cout << "Network: Telenor\n";
            break;
            
        case 'Z':
        case 'z':
            cout << "Network: Zong\n";
            break;
            
        case 'W':
        case 'w':
            cout << "Network: Warid\n";
            break;
            
        case 'U':
        case 'u':
            cout << "Network: Ufone\n";
            break;
            
        default:
            cout << "Invalid network code";
            return 0;
    }
    
    charges = minutes * rate;
    
    tax = charges * TAX;
    
    total = charges + tax;
    
    hours = minutes / 60;
    
    remainingMinutes = minutes % 60;
    
    decimalHours = minutes / 60.0;
    
    cout << "Call Charges: " << charges << endl;
    cout << "Tax Amount: " << tax << endl;
    cout << "Total Bill: " << total << endl;
    
    cout << "Call Time: " << hours << " hours and "
         << remainingMinutes << " minutes" << endl;
    
    cout << "Decimal Hours: " << decimalHours;
    
    return 0;
}