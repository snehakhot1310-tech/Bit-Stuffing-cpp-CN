#include <iostream>
using namespace std;

int main()
{
    cout << "Stop and Wait ARQ" << endl;
    cout << endl;

    cout << "Sending Frame 1..." << endl;
    cout << "Frame 1 received successfully." << endl;
    cout << "ACK 1 received." << endl;
    cout << endl;

    cout << "Sending Frame 2..." << endl;
    cout << "Frame 2 lost!" << endl;
    cout << "Timeout occurred." << endl;
    cout << "Retransmitting Frame 2..." << endl;
    cout << "Frame 2 received successfully." << endl;
    cout << "ACK 2 received." << endl;
    cout << endl;

    cout << "Sending Frame 3..." << endl;
    cout << "Frame 3 received successfully." << endl;
    cout << "ACK 3 received." << endl;
    cout << endl;

    cout << "Transmission completed successfully." << endl;

    return 0;
}
