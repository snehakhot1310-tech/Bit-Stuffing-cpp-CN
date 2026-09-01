#include <iostream>
using namespace std;
int main()
{
    int a, b, c, d;
    char dot;
    cout << "Enter IPv4 Address: ";
    cin >> a >> dot >> b >> dot >> c >> dot >> d;
    if(a < 0 || a > 255 || b < 0 || b > 255 ||
       c < 0 || c > 255 || d < 0 || d > 255)
    {
        cout << "Invalid IPv4 Address";
        return 0;
    }
    cout << "Valid IPv4 Address" << endl;
    if(a >= 1 && a <= 126)
    {
        cout << "IPv4 Class: A" << endl;
        cout << "Network ID: " << a << endl;
        cout << "Host ID: " << b << "." << c << "." << d << endl;
        cout << "Default Subnet Mask: 255.0.0.0";
    }
    else if(a >= 128 && a <= 191)
    {
        cout << "IPv4 Class: B" << endl;
        cout << "Network ID: " << a << "." << b << endl;
        cout << "Host ID: " << c << "." << d << endl;
        cout << "Default Subnet Mask: 255.255.0.0";
    }
    else if(a >= 192 && a <= 223)
    {
        cout << "IPv4 Class: C" << endl;
        cout << "Network ID: " << a << "." << b << "." << c << endl;
        cout << "Host ID: " << d << endl;
        cout << "Default Subnet Mask: 255.255.255.0";
    }
    else if(a >= 224 && a <= 239)
    {
        cout << "IPv4 Class: D" << endl;
        cout << "Multicast Address";
    }
    else
    {
        cout << "IPv4 Class: E" << endl;
        cout << "Experimental Address";
    }
    return 0;
}
