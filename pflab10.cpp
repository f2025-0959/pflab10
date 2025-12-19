#include <iostream>
#include <iomanip>
using namespace std;

const int DAYS = 7;
const int TIMES = 4;
void inputTemperatures(double temps[DAYS][TIMES]);
void findHighLow(double temps[DAYS][TIMES], double &highest, double &lowest);
void calculateDailyAverage(double temps[DAYS][TIMES], double avg[DAYS]) ;
void calculateDailyAverage(double temps[DAYS][TIMES], double avg[DAYS]);
void printResults(double temps[DAYS][TIMES], double avg[DAYS], double highest, double lowest);
int main() {
    double temps[DAYS][TIMES];
    double avg[DAYS];
    double highest, lowest;

    inputTemperatures(temps);
    findHighLow(temps, highest, lowest);
    calculateDailyAverage(temps, avg);
    printResults(temps, avg, highest, lowest);

    return 0;
}

void inputTemperatures(double temps[DAYS][TIMES]) {
    cout << "Enter temperature readings for 7 days (4 times per day):"<<endl;
    for (int i = 0; i < DAYS; i++) {
        cout << "Day " << i + 1 << ":"<<endl;
        for (int j = 0; j < TIMES; j++) {
            cout << "  Time " << j + 1 << ": ";
            cin >> temps[i][j];
        }
    }
}
void findHighLow(double temps[DAYS][TIMES], double &highest, double &lowest) {
    highest = temps[0][0];
    lowest = temps[0][0];
    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < TIMES; j++) {
            if (temps[i][j] > highest) highest = temps[i][j];
            if (temps[i][j] < lowest) lowest = temps[i][j];
        }
    }
}

void calculateDailyAverage(double temps[DAYS][TIMES], double avg[DAYS]) {
    for (int i = 0; i < DAYS; i++) {
        double sum = 0;
        for (int j = 0; j < TIMES; j++) {
            sum += temps[i][j];
        }
        avg[i] = sum / TIMES;
    }
}

void printResults(double temps[DAYS][TIMES], double avg[DAYS], double highest, double lowest) {
    cout << "\nTemperature Readings Table:\n";
    cout << setw(8) << "Day" 
         << setw(10) << "T1" 
         << setw(10) << "T2" 
         << setw(10) << "T3" 
         << setw(10) << "T4" 
         << setw(12) << "Average" << endl;

    for (int i = 0; i < DAYS; i++) {
        cout << setw(8) << i + 1;
        for (int j = 0; j < TIMES; j++) {
            cout << setw(10) << temps[i][j];
        }
        cout << setw(12) << fixed << setprecision(2) << avg[i] << endl;
    }

    cout << "\nHighest temperature of the week: " << highest << endl;
    cout << "Lowest temperature of the week: " << lowest << endl;
}

