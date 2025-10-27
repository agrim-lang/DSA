#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int startStation(vector<int> &gas, vector<int> &cost) {
    int deficit = 0;    // Total fuel shortfall
    int balance = 0;    // Current fuel in tank
    int start = 0;      // Candidate starting station

    for(int i = 0; i < gas.size(); i++) {
        balance += gas[i] - cost[i];

        cout << "\n At station " << i 
             << ", gas = " << gas[i] 
             << ", cost = " << cost[i] 
             << ", current balance = " << balance << endl;

        if(balance < 0) {
            cout << "   Can't reach next station from station " << i << endl;
            cout << "   Updating start to " << (i + 1) 
                 << " and adding " << balance << " to deficit.\n";
            start = i + 1;
            deficit += balance;
            balance = 0;
        }
    }

    cout << "\n Final balance = " << balance 
         << ", Total deficit = " << deficit << endl;

    if(balance + deficit >= 0)
        return start;
    else
        return -1;
}

int main() {
    vector<int> gas  = {4, 5, 7, 4};
    vector<int> cost = {6, 6, 3, 5};

    cout << "\n Starting Gas Station Tour Simulation...\n";

    int result = startStation(gas, cost);

    cout << "\n Final Result: ";
    if(result != -1)
        cout << " Start at station: " << result << "\n" << endl;
    else
        cout << " No valid starting station exists.\n" << endl;
}