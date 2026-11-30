#include <bits/stdc++.h>

using namespace std;

void runSimulation()
{
    long long simulations;
    long long inside = 0;

    cout << "Monte Carlo Pi Estimation" << endl;
    cout << "Enter number of simulations: ";
    cin >> simulations;

    random_device rd;
    mt19937 gen(rd());

    uniform_real_distribution<double> dist(-1.0, 1.0);

    for(long long i = 0; i < simulations; i++)
    {
        double x = dist(gen);
        double y = dist(gen);

        if(x * x + y * y <= 1.0)
        {
            inside++;
        }
    }

    double pi = 4.0 * inside / simulations;

    cout << "\nPoints Inside Circle : " << inside << endl;
    cout << "Total Simulations    : " << simulations << endl;
    cout << "Estimated Pi         : " 
    << pi << endl;

}
