#include <iostream>
using namespace std;

int readCode() {
    int code;
    cout << "1.No Supply  2.Low Pressure  3.Leakage  4.Water Quality\n";
    cin >> code;
    return code;
}

bool validWard(int ward) {
    return ward >= 1 && ward <= 50;
}

string priority(int code) {
    if (code == 3) return "Critical";
    if (code == 1) return "High";
    if (code == 4) return "Medium";
    return "Normal";
}

int responseTime(string p) {
    if (p == "Critical") return 1;
    if (p == "High") return 4;
    if (p == "Medium") return 12;
    return 24;
}

void printTicket(int ward, string p) {
    cout << "\nWard: " << ward;
    cout << "\nPriority: " << p;
    cout << "\nResponse Time: " << responseTime(p) << " hours\n";
}

int main() {
    int code, ward;

    code = readCode();

    if (code < 1 || code > 4) {
        cout << "Invalid complaint code.\n";
        return 0;
    }

    cout << "Enter ward (1-50): ";
    cin >> ward;

    if (!validWard(ward)) {
        cout << "Invalid ward.\n";
        return 0;
    }

    string p = priority(code);
    printTicket(ward, p);

    return 0;
}