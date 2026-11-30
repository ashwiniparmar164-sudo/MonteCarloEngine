#include <iostream>
//cd E:\Coding\MonteCarloEngine
//g++ main.cpp pi_estimation.cpp option_pricing.cpp portfolio_risk.cpp stock_simulation.cpp -o main

using namespace std;

void runSimulation();
void runOptionPricing();
void runStockSimulation();
void portfolioRiskAnalysis();

int main()
{
    int choice;

    cout << "==========================" << endl;
    cout << "    Monte Carlo Engine" << endl;
    cout << "==========================" << endl;

    cout << "1. Pi Estimation" << endl;
    cout << "2. Option Pricing" << endl;
    cout << "3. Stock Price Simulation." << endl;
    cout << "4. Portfolio Risk Analysis" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            runSimulation();
            break;

        case 2:
            runOptionPricing();
            break;

        case 3:
            runStockSimulation();
            break;

        case 4:
            portfolioRiskAnalysis();
            break;

        default:
            cout << "Invalid Choice!" << endl;
    }

    return 0;
}