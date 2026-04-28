#include <bits/stdc++.h>
using namespace std;

long long modExp(long long base, long long exp, long long mod)
{
    long long result = 1;
    base = base % mod;

    while (exp > 0)
    {
        if (exp % 2 == 1)
            result = (result * base) % mod;

        base = (base * base) % mod;
        exp /= 2;
    }

    return result;
}

int main()
{
    long long P, G, a, b;

    cout << "Enter prime number (P): ";
    cin >> P;

    cout << "Enter primitive root (G): ";
    cin >> G;

    cout << "Enter Alice's private key (a): ";
    cin >> a;

    cout << "Enter Bob's private key (b): ";
    cin >> b;

    long long x = modExp(G, a, P);
    long long y = modExp(G, b, P);

    cout << "Alice's Public Key: " << x << endl;
    cout << "Bob's Public Key: " << y << endl;

    long long ka = modExp(y, a, P);
    long long kb = modExp(x, b, P);

    cout << "Shared Key (Alice): " << ka << endl;
    cout << "Shared Key (Bob): " << kb << endl;

    return 0;
}
