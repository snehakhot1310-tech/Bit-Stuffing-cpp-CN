#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main()
{
    string address;
    int part[4];
    char ch;
    cout << "Enter IP address: ";
    cin >> address;
    // Find number of dots
    int count = 0;
    for (int i = 0; i < address.length(); i++)
    {
        if (address[i] == '.')
            count++;
    }
    if (count != 3)
    {
        cout << "Invalid IP address";
        return 0;
    }
    // Split IP address using stringstream
    stringstream input(address);
    for (int i = 0; i < 4; i++)
    {
        input >> part[i];

        if (i != 3)
            input >> ch;
    }
    // Validate octets
    for (int i = 0; i < 4; i++)
    {
        if (part[i] < 0 || part[i] > 255)
        {
            cout << "Invalid IP address";
            return 0;
        }
    }
    cout << "Valid IP address" << endl;
    // Find IP class
    if (part[0] >= 1 && part[0] <= 126)
    {
        cout << "Class: A" << endl;
        cout << "Network ID: "
             << part[0] << ".0.0.0" << endl;
        cout << "Host ID: "
             << part[1] << "." << part[2] << "." << part[3] << endl;
    }
    else if (part[0] >= 128 && part[0] <= 191)
    {
        cout << "Class: B" << endl;
        cout << "Network ID: "
             << part[0] << "." << part[1] << ".0.0" << endl;
        cout << "Host ID: "
             << part[2] << "." << part[3] << endl;
    }
    else if (part[0] >= 192 && part[0] <= 223)
    {
        cout << "Class: C" << endl;
        cout << "Network ID: "
             << part[0] << "." << part[1] << "." << part[2] << ".0" << endl;
        cout << "Host ID: " << part[3] << endl;
    }
    else if (part[0] >= 224 && part[0] <= 239)
    {
        cout << "Class: D" << endl;
        cout << "Network ID: Not applicable" << endl;
        cout << "Host ID: Not applicable" << endl;
    }
    else if (part[0] >= 240 && part[0] <= 255)
    {
        cout << "Class: E" << endl;
        cout << "Network ID: Not applicable" << endl;
        cout << "Host ID: Not applicable" << endl;
    }
    else
    {
        cout << "Invalid IP address";
    }
    return 0;
}
