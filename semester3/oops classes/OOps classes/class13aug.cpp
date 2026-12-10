#include <iostream>
using namespace std;

class AirlineReservation
{
private:
    int passengerID;
    string name;
    string destination;
    int flightNo;
    bool bookingStatus;
    float ticketFare;

public:


    void addPassenger()
    {
        cout << "Enter Passenger ID: ";
        cin >> passengerID;

        cout << "Enter Passenger Name: ";
        cin >> name;

        cout << "Enter Destination: ";
        cin >> destination;

        cout << "Enter Flight Number: ";
        cin >> flightNo;

        cout << "Enter Ticket Fare: ";
        cin >> ticketFare;

        bookingStatus = false;

        cout << "\nPassenger details added successfully!\n";
    }


    void bookTicket()
    {
        if (bookingStatus == false)
        {
            bookingStatus = true;
            cout << "\nTicket booked successfully!\n";
        }
        else
        {
            cout << "\nTicket is already booked!\n";
        }
    }

   
    void cancelTicket()
    {
        if (bookingStatus == true)
        {
            bookingStatus = false;
            cout << "\nTicket cancelled successfully!\n";
        }
        else
        {
            cout << "\nNo ticket is currently booked!\n";
        }
    }

   
    void displayFare()
    {
        cout << "\nTicket Fare: Rs. " << ticketFare << endl;
    }

    
    void displayDetails()
    {
        cout << "\n----- Passenger Details -----\n";
        cout << "Passenger ID: " << passengerID << endl;
        cout << "Name: " << name << endl;
        cout << "Destination: " << destination << endl;
        cout << "Flight Number: " << flightNo << endl;
        cout << "Ticket Fare: Rs. " << ticketFare << endl;

        if (bookingStatus == true)
            cout << "Booking Status: Booked" << endl;
        else
            cout << "Booking Status: Cancelled/Not Booked" << endl;
    }
};

int main()
{
    AirlineReservation passenger;

    passenger.addPassenger();

    passenger.displayDetails();

    passenger.bookTicket();

    passenger.displayDetails();

    passenger.displayFare();

    passenger.cancelTicket();

    passenger.displayDetails();

    return 0;
}