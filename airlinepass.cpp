#include <iostream>
#include <string>
using namespace std;

void immigrationArrival();

void claimBaggage() {
    cout << "\n[Claim Baggage] Passenger collects baggage.\n";
    cout << "--- End of Journey ---\n";
}

void sendBack() {
    cout << "\n[Immigration] Entry denied. Passenger sent back to originating country.\n";
    cout << "--- End of Journey ---\n";
}

void immigrationArrival() {
    cout << "\n[Immigration - Arrival]\n";
    string permit;
    cout << "Is passenger permitted to enter country? (yes/no): ";
    cin >> permit;

    if (permit == "yes") {
        claimBaggage();
    } else {
        sendBack();
    }
}

void flightLands() {
    cout << "\n[Flight Lands]\n";
    string connection;
    cout << "Does the passenger have a connection flight? (yes/no): ";
    cin >> connection;

    if (connection == "yes") {
        cout << "Passenger proceeds for connection flight immigration.\n";
        immigrationArrival();
    } else {
        cout << "Passenger leaves flight.\n";
        immigrationArrival();
    }
}

void boardFlight() {
    cout << "\n[Board Flight]\n";
    cout << "Flight departs...\n";
    flightLands();
}

void immigrationDeparture() {
    cout << "\n[Immigration - Departure]\n";
    string permit;
    cout << "Is passenger permitted to board flight? (yes/no): ";
    cin >> permit;

    if (permit == "yes") {
        boardFlight();
    } else {
        sendBack();
    }
}

void securityScreening() {
    cout << "\n[Security Screening]\n";

    string restricted;
    cout << "Does passenger have restricted articles above limit? (yes/no): ";
    cin >> restricted;
    if (restricted == "yes") {
        cout << "Passenger gives up restricted articles.\n";
    }

    string metal;
    cout << "Metal detected? (yes/no): ";
    cin >> metal;
    if (metal == "yes") {
        cout << "Passenger undergoes hand search.\n";
    }

    string dangerous;
    cout << "Any dangerous goods? (yes/no): ";
    cin >> dangerous;
    if (dangerous == "yes") {
        cout << "Passenger gives up dangerous goods.\n";
    }

    immigrationDeparture();
}

int main() {
    cout << "--- Air Passenger Workflow ---\n";

    cout << "Passenger starts journey.\n";
    cout << "Check-in completed.\n";
    cout << "Baggage dropped.\n";

    securityScreening();

    return 0;
}
