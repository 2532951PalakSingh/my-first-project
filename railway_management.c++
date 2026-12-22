
#include <iostream>
#include <string>
using namespace std;

class Travel
{
    private:
        string T_code;
        int No_of_adult;
        int No_of_children;
        int Distance;
        float Total_fare;

    public:
        // Default constructor
        Travel()
        {
            T_code = "NULL";
            No_of_adult = 0;
            No_of_children = 0;
            Distance = 0;
            Total_fare = 0;
        }

        // Function to calculate fare
        void assignfare()
        {
            int fare;

            if (Distance >= 1000)
                fare = 500;
            else if (Distance >= 500)
                fare = 300;
            else
                fare = 200;

            Total_fare = (No_of_adult * fare) +
                         (No_of_children * fare * 0.5);
        }

        // Function to enter travel details
        void entertour()
        {
            cout << "Enter Travel Code: ";
            cin >> T_code;

            cout << "Enter Number of Adults: ";
            cin >> No_of_adult;

            cout << "Enter Number of Children: ";
            cin >> No_of_children;

            cout << "Enter Distance: ";
            cin >> Distance;

            assignfare();
        }

        // Function to display travel details
        void showtravel()
        {
            cout << "\nTravel Code: " << T_code;
            cout << "\nNumber of Adults: " << No_of_adult;
            cout << "\nNumber of Children: " << No_of_children;
            cout << "\nDistance: " << Distance;
            cout << "\nTotal Fare: Rs. " << Total_fare;
        }
};

int main()
{
    Travel T;

    T.entertour();
    T.showtravel();

    return 0;
}
