#include <iostream>
#include <vector>
#include <random>
#include <algorithm>

using namespace std;

void portfolioRiskAnalysis()
{
    int numStocks;

    cout << "\n=== Portfolio Risk Analysis ===\n";

    cout << "Enter Number of Stocks: ";
    cin >> numStocks;

    double totalPortfolioValue = 0;
    double stockValue;

    for (int i = 1; i <= numStocks; i++)
    {
        cout << "Enter Value of Stock " << i << ": ";
        cin >> stockValue;

        totalPortfolioValue += stockValue;
    }

    cout << "\nTotal Portfolio Value: " << totalPortfolioValue << endl;

    double expectedReturn;
    double volatility;
    int numSimulations;

    cout << "Enter Expected Return (%): ";
    cin >> expectedReturn;

    cout << "Enter Volatility (%): ";
    cin >> volatility;

    cout << "Enter Number of Simulations: ";
    cin >> numSimulations;

    // Convert percentages to decimals
    expectedReturn /= 100.0;
    volatility /= 100.0;

    random_device rd;
    mt19937 gen(rd());

    // Normal distribution
    normal_distribution<double> marketReturn(expectedReturn, volatility);

    vector<double> results;

    double sum = 0;

    for (int i = 0; i < numSimulations; i++)
    {
        double randomReturn = marketReturn(gen);

        double futureValue =
            totalPortfolioValue * (1 + randomReturn);

        results.push_back(futureValue);

        sum += futureValue;
    }

    double averageValue = sum / numSimulations;

    double bestCase =
        *max_element(results.begin(), results.end());

    double worstCase =
        *min_element(results.begin(), results.end());

    cout << "\n----- Simulation Results -----\n";

    cout << "Average Portfolio Value : "
         << averageValue << endl;

    cout << "Best Case : "
         << bestCase << endl;

    cout << "Worst Case : "
         << worstCase << endl;
}
