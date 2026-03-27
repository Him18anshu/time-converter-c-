#include <iostream>
using namespace std;



class TimeConverter {
private:
    int hours;
    int minutes;
    int seconds;

public:
    TimeConverter(long totalSeconds) {
        hours = totalSeconds / 3600;
        totalSeconds %= 3600;
        minutes = totalSeconds / 60;
        seconds = totalSeconds % 60;
    }

    
    void displayTime() const {
    cout << "Formatted Time: " 
                << hours << ":"
                 << minutes << ":"
                   << seconds <<endl;
    }
};

int main() {
    long inputSeconds;

    cout << "Enter total seconds: ";
    cin >> inputSeconds;
  
    
    TimeConverter t1(inputSeconds);

    
    t1.displayTime();

    return 0;
}