#include <iostream>
#include <string>
using namespace std;

class Booking {
public:
    int id;
    string from;
    string to;
    int guestno;
    int room_id;
    string roomtype;
    int amount;
    string cardno;

    Booking* next;  // Pointer to the next node in the linked list

    void setBooking(int booking_id, const string& from, const string& to, int guestno, int room_id, const string& roomtype, int amount, const string& cardno) {
        id = booking_id;
        this->from = from;
        this->to = to;
        this->guestno = guestno;
        this->room_id = room_id;
        this->roomtype = roomtype;
        this->amount = amount;
        this->cardno = cardno;
        next = NULL;  // Initialize the next pointer to null
    }

    void getBooking() const {
        cout << "Booking id: " << id << endl;
        cout << "Date from: " << from << " to " << to << endl;
        cout << "Guest no: " << guestno << endl;
    }

    void getRoom() const {
        cout << "Room id: " << room_id << endl;
        cout << "Room type: " << roomtype << endl;
    }

    void getPayment() const {
        cout << "Amount: " << amount << endl;
        cout << "Card number: " << cardno << endl;
    }
};

class BookingList {
public:
    Booking* head;  // Pointer to the first node in the linked list

    BookingList() {
        head = NULL;  // Initialize the head pointer to null
    }

    void addBooking(const Booking& booking) {
        Booking* newNode = new Booking(booking);  // Create a new node and copy the booking details
        newNode->next = head;  // Set the next pointer to the current head
        head = newNode;  // Update the head pointer to the new node
    }
};

class Stack {
public:
    BookingList bookingList;

    void push(const Booking& booking) {
        bookingList.addBooking(booking);  // Add a booking to the top of the stack
    }

    void pop() {
        if (bookingList.head != NULL) {
            Booking* temp = bookingList.head;
            bookingList.head = bookingList.head->next;
            delete temp;  // Free the memory of the popped node
        }
    }
};

int main() {
	
	
	cout << "===== Welcome to Hotel Management System =====\n";
	
	int username;
	cout << "Enter username, then password\n";
	cin >> username >> password;
	
	if (username == "Ahmad" || "Haris" && password == "1234")
	{
		cout << "Welcome to system" << endl;
	}
	
	else {
		cout << "Invalid username or password\n;
		break;
	}
	
    

    cout << "Enter room details:" << endl;

    int booking_id, guestno, room_id;
    string from, to, roomtype;

	int choice;
	
	do {
		cout << "Enter the choice " << endl;
		cin >> choice;
	
		
    cout << "Booking ID: ";
    cin >> booking_id;
    cout << "From date: ";
    cin >> from;
    cout << "To date: ";
    cin >> to;
    cout << "Guest number: ";
    cin >> guestno;
    cout << "Room ID: ";
    cin >> room_id;
    cout << "Room type: ";
    cin >> roomtype;

    cout << "\nEnter payment details:" << endl;

    int payment_amount;
    string card_number;

    cout << "Payment amount: ";
    cin >> payment_amount;
    cout << "Card number: ";
    cin >> card_number;

    Booking newBooking;
    newBooking.setBooking(booking_id, from, to, guestno, room_id, roomtype, payment_amount, card_number);

	Stack bookingStack;
    bookingStack.push(newBooking);

    // You can add more bookings if needed...

    // Print the details of the top booking in the stack
    if (bookingStack.bookingList.head != NULL) {
        bookingStack.bookingList.head->getBooking();
        bookingStack.bookingList.head->getRoom();
        bookingStack.bookingList.head->getPayment();
    }

    // Pop the top booking from the stack
    bookingStack.pop();

    return 0;
}

