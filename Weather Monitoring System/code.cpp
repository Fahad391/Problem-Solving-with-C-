#include <iostream>
using namespace std;

int main(){
 // 3D Array for 2 Cities, 3 Days per city and 4 hourly readings per day
double weather_data[2][3][4] = {
    // City 1
    {
        // 4 hourly readings
        {15.5, 16.0, 17.5, 14.0}, // Day 1
            {14.0, 15.5, 16.0, 13.5}, // Day 2
            {16.0, 18.0, 19.0, 15.0}  // Day 3
    },
    // City 2
    {
        {22.5, 36.0, 27.5, 18.0}, 
            {16.5, 30.0, 26.0, 33.5}, 
            {26.7, 14.2, 19.5, 35.0}  
    }
};

// Creating a pointer pointing to the very first element of our 3D array
double* point_to_weather_data = &weather_data[0][0][0];

cout << "         Weather Report Analysis       \n";

// Outer loop (for loop) to iterate through Cities
for (int city = 0; city < 2; city++){
    cout<< "\nAnalyzing Data for City " << city + 1 << ":\n";
    // another for loop to iterate through days
    for (int day =0; day <3; day++){
        cout << "  Day " << day + 1 << " hourly readings: ";

        // Using While loop as Inner loop to iterate through Hours using our pointer
        int hour = 0;
        while (hour < 4){
            // Accessing the value using the pointer arithmetic
            // Formula to flatten 3D coordinates: (city * Days * Hours) + (day * Hours) + hour
            int memoryOffset = (city * 3 * 4) + (day * 4) + hour;    
            cout << *(point_to_weather_data + memoryOffset) << " Celcius, ";
            hour++; // Increment the while loop counter
        }
        cout << endl;
    }
}
    return 0;
}
