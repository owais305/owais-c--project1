#include <iostream>
using namespace std;

int main(){

    int choice;
    double hours, seconds;

    cout << "Time conveter \n";
    cout << "1. Convert second into hours\n";
    cout << "2. Converts hours in seconds\n";
    cout << "Enter your choice (choice any number into 1 or 2):";
    cin >> choice;

    if(choice ==1 ){

        cout << "Enter time in second: ";
        cin >> seconds;
        hours = seconds / 3600.0;
        cout << seconds << "seconds =" << hours << "Hours" << endl;
    }
    else if(choice == 2){
        cout << "Enter time in hours: ";
        cin >> hours;
        seconds = hours * 3600.0;
        cout << hours << "Hours =" << seconds << "Seconds" << endl;
    }
    else{
        cout << "Invalid choice!" << endl;
    }


    return 0;
}