// stock_simulation.cpp

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

void runStockSimulation()
{
    double currentPrice;
    double expectedReturn;
    double volatility;
    int simulations;

    cout << "\n=== Stock Price Simulation ===\n";

    cout << "Enter current stock price: ";
    cin >> currentPrice;

    cout << "Enter expected return (%): ";
    cin >> expectedReturn;

    cout << "Enter volatility (%): ";
    cin >> volatility;

    cout << "Enter number of simulations: ";
    cin >> simulations;

    expectedReturn /= 100.0;
    volatility /= 100.0;

    srand(time(0));

    double totalPrice = 0;
    double maxPrice = 0;
    double minPrice = 1000000;

    for (int i = 0; i < simulations; i++)
    {
        double randomValue =
            ((double)rand() / RAND_MAX) * 2.0 - 1.0;

        double futurePrice =
            currentPrice *
            exp((expectedReturn - 0.5 * volatility * volatility)
                + volatility * randomValue);

        totalPrice += futurePrice;

        if (futurePrice > maxPrice)
            maxPrice = futurePrice;

        if (futurePrice < minPrice)
            minPrice = futurePrice;
    }

    double averagePrice = totalPrice / simulations;

    cout << "\n===== Results =====\n";
    cout << "Average Future Price : " << averagePrice << endl;
    cout << "Maximum Future Price : " << maxPrice << endl;
    cout << "Minimum Future Price : " << minPrice << endl;
}
