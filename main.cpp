#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Room {
public:
    int roomNumber;
    bool isReserved;
    string guestName;

    Room(int num) {
        roomNumber = num;
        isReserved = false;
        guestName = "Empty";
    }
};

class Hotel {
private:
    vector<Room> rooms;

public:
    Hotel(int totalRooms) {
        for (int i = 1; i <= totalRooms; i++) {
            rooms.push_back(Room(i));
        }
    }

    void displayStatus() {
        cout << "\n--- Current Room Status ---\n";
        for (const auto& room : rooms) {
            cout << "Room " << room.roomNumber << ": "
                 << (room.isReserved ? "Reserved by " + room.guestName : "Available") << endl;
        }
    }

    void bookRoom(int num, string name) {
        if (num < 1 || num > rooms.size()) {
            cout << "Invalid room number!\n";
            return;
        }
        if (rooms[num - 1].isReserved) {
            cout << "Sorry, Room " << num << " is already taken.\n";
        } else {
            rooms[num - 1].isReserved = true;
            rooms[num - 1].guestName = name;
            cout << "Room " << num << " successfully booked for " << name << ".\n";
        }
    }
};

int main() {
    Hotel myHotel(5); // Initialize hotel with 5 rooms
    int choice, roomNum;
    string name;

    while (true) {
        cout << "\n1. View Rooms\n2. Book a Room\n3. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            myHotel.displayStatus();
        } else if (choice == 2) {
            cout << "Enter room number (1-5): ";
            cin >> roomNum;
            cout << "Enter guest name: ";
            cin.ignore(); // Clear newline from buffer
            getline(cin, name);
            myHotel.bookRoom(roomNum, name);
        } else if (choice == 3) {
            break;
        } else {
            cout << "Invalid selection. Try again.\n";
        }
    }

    return 0;

}

