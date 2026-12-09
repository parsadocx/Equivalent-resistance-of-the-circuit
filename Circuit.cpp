#include <iostream>
using namespace std;

int main() {
    int i = 0;
    while (i <= 4) {
        string typeInitializer;
        double resistanceR1;
        double resistanceR2;
        cout << "Enter your Resistance Type: " << endl;
        cin >> typeInitializer;
        if (typeInitializer == "Series") {
            cout << "Enter R1: " << endl;
            cin >> resistanceR1;
            cout << "Enter R2: " << endl;
            cin >> resistanceR2;
            const double equal_resistanceS = resistanceR1 + resistanceR2;
            cout << "Equal SERIES Resistance value is: " << equal_resistanceS << endl;
            i = i + 1;
        }
        if (typeInitializer == "Parallel") {
            cout << "Enter R1: " << endl;
            cin >> resistanceR1;
            cout << "Enter R2: " << endl;
            cin >> resistanceR2;
            const double equal_resistanceP = (resistanceR1 * resistanceR2) / (resistanceR1 + resistanceR2);
            cout << "Equal PARALLEL Resistance value is: " << equal_resistanceP << endl;
            i = i + 1;
        }
        else {
            cout << "Enter either Series or Parallel" << endl;
        }
    }
    return 0;
}
