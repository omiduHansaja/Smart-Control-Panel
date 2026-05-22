#include "doorLock.hpp"
#include <iostream>

using namespace std;

//Constructor that sets the door lock attributes
DoorLock::DoorLock(int id, string name, string brand)
	: Device(id, name, brand)
{
	locked = true;
	lastAccessed = "Not Available";
}

//Return the current lock's status
bool DoorLock::isLocked()
{
	return locked;
}

//Update lock state
void DoorLock::setLocked(bool state)
{
	locked = state;
}

//Stores the last accessed user
void DoorLock::setLastAccessed(string user)
{
	lastAccessed = user;
}

//Returns the last accessed user name
string DoorLock::getLastAccessedBy()
{
	return lastAccessed;
}

//Handles user interactions of door locks
void DoorLock::interactionEvent()
{
	char choice;

	//Checks if the device is active before interaction
	if (!getActiveStatus()) {

		cout << "Door " << getDeviceName()
			<< " is inactive. Activate first." << endl;
		return;
	}

	//Getting the user input to lock or unlock the door lock
	cout << "Enter L to lock or U to unlock: ";
	cin >> choice;

	//Update lock state based on user input(accepts both uppercase and lowercase letters)
	if (choice == 'L' || choice == 'l') {

		locked = true;

	}
	else if (choice == 'U' || choice == 'u') {

		locked = false;
	}
	else {
		//If the user inputs an invalid option
		cout << "Invalid option. Please enter 'L' or 'U' only." << endl;
		return;
	}

	//Store the user's name based on user input
	cout << "Enter your name: ";
	cin >> lastAccessed;
}


//Displays the information about the door lock
void DoorLock::viewInfo()
{
	cout << "==============================" << endl;
	cout << "        Device Details       " << endl;
	cout << "==============================" << endl;

	cout << "Device ID            : " << getDeviceID() << endl;
	cout << "Device Name          : " << getDeviceName() << endl;
	cout << "Device Manufacturer  : " << getBrand() << endl;

	cout << "Device Status        : ";

	// Displays whether the device is currently active or inactive
	if (getActiveStatus()) {

		cout << "Active" << endl;

	}
	else {

		cout << "Inactive" << endl;
	}


	cout << "Connected            : ";

	// Displays whether the device is connected or disconnected
	if (getConnectionStatus()) {

		cout << "Yes" << endl;
	}
	else {

		cout << "No" << endl;
	}

	cout << "Lock Status          : ";

	// Displays whether the door lock is locked or unlocked
	if (isLocked()) {

		cout << "Locked" << endl;

	}
	else {

		cout << "Unlocked" << endl;
	}

	cout << "Last Accessed By     : " << getLastAccessedBy() << endl;


	cout << "==============================" << endl;

}
