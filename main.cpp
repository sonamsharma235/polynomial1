#include <bits/stdc++.h>
using namespace std;

long long baseToDecimal(const string &value, int base) {
    long long num = 0;
    for (char c : value) {
        int digit;
        if (isdigit(c))
            digit = c - '0';
        else if (isalpha(c))
            digit = tolower(c) - 'a' + 10;
        else
            continue;
        num = num * base + digit;
    }
    return num;
}

int main() {
    
    vector<pair<int, string>> roots = {
        {6,  "13444211440455345511"},
        {15, "aed7015a346d635"},
        {15, "6aeeb69631c227c"},
        {16, "e1b5e05623d881f"},
        {8,  "316034514573652620673"},
        {3,  "2122212201122002221120200210011020220200"},
        {3,  "20120221122211000100210021102001201112121"},
        {6,  "20220554335330240002224253"},
        {12, "45153788322a1255483"},
        {7,  "1101613130313526312514143"}
    };

    int n = 10, k = 7; 
    vector<long long> decodedRoots;

    for (int i = 0; i < k; i++) {
        decodedRoots.push_back(baseToDecimal(roots[i].second, roots[i].first));
    }

    cout << "Decoded Roots (in base 10):\n";
    for (int i = 0; i < k; i++) {
        cout << "r" << i + 1 << " = " << decodedRoots[i] << endl;
    }

    
    long double product = 1;
    for (auto r : decodedRoots) {
        product *= r;
    }

    long double C = -product; // 
    cout << "\nConstant term C = " << fixed << setprecision(0) << C << endl;

    return 0;
}