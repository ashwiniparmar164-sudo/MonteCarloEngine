#include <iostream>
#include <random>

using namespace std;

void runOptionPricing()
{
    double stockPrice;
    double strikePrice;
    int simulations;

    cout << "\nMonte Carlo Option Pricing\n";

    cout << "Enter Current Stock Price: ";
    cin >> stockPrice;

    cout << "Enter Strike Price: ";
    cin >> strikePrice;

    cout << "Enter Number of Simulations: ";
    cin >> simulations;

    random_device rd;
    mt19937 gen(rd());

    uniform_real_distribution<double> dist(-0.20, 0.20);

    double totalPayoff = 0;

    for(int i = 0; i < simulations; i++)
    {
        double randomReturn = dist(gen);

        double futurePrice =
            stockPrice * (1 + randomReturn);

        double payoff =
            max(futurePrice - strikePrice, 0.0);

        totalPayoff += payoff;
    }

    double optionPrice =
        totalPayoff / simulations;

    cout << "\nEstimated Option Price: "
         << optionPrice << endl;
}