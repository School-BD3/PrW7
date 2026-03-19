#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n;

    cout << "Enter number of values (1-20): ";
    while (!(cin >> n) || n < 1 || n > 20) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Enter number between 1 and 20: ";
    }

    vector<double> x(n), p(n);

    cout << "\nEnter x values:\n";
    for (int i = 0; i < n; i++) {
        cout << "x[" << i << "]: ";
        while (!(cin >> x[i])) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Enter a number: ";
        }
    }

    double sum_p = 0;

    cout << "\nEnter probabilities p:\n";
    for (int i = 0; i < n; i++) {
        cout << "p[" << i << "]: ";
        while (!(cin >> p[i]) || p[i] < 0 || p[i] > 1) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Enter value between 0 and 1: ";
        }
        sum_p += p[i];
    }

    if (fabs(sum_p - 1.0) > 1e-6) {
        cout << "\nError: Sum of probabilities must be 1.\n";
        return 0;
    }

    double M = 0, M2 = 0;

    for (int i = 0; i < n; i++) {
        M += x[i] * p[i];
        M2 += x[i] * x[i] * p[i];
    }

    double D = M2 - M * M;
    double sigma = sqrt(D);

    cout << "\nResults:\n";
    cout << "M(X) = " << M << endl;
    cout << "D(X) = " << D << endl;
    cout << "Sigma(X) = " << sigma << endl;

    return 0;
}