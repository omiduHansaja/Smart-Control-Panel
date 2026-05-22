#include "lighting.hpp"
#include <iostream>

using namespace std;

//Constructor that sets the lightings attributes
Lighting::Lighting(int id, string name,
	string brand, int brightness)
	: Device(id, name, brand)
{
	brightnessLevel = brightness;
}


void Lighting::setBrightness(int level)
{
	brightnessLevel = level;
}

int Lighting::getBrightness()
{
	return brightnessLevel;
}

//Function to do changes in settings of the Lights
void Lighting::interactionEvent()
{
	//Checks if the device is active before interaction
	if (!getActiveStatus()) {

		cout << "Light " << getDeviceName()
			<< " is inactive. Activate first." << endl;
		return;

	}
	//Stores the new brightness level entered by the user
	int newBrightness;


	while (true)
	{
		cout << "Enter brightness level (0-100): ";
		cin >> newBrightness;

		//Handles invalid inputs
		if (cin.fail())
		{
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid input. Enter a number between 0 and 100." << endl;
			continue;
		}

		//Checks if the number entered by the user is in the valid range
		if (newBrightness >= 0 && newBrightness <= 100)
		{
			break;
		}
		else
		{
			cout << "Brightness must be between 0 and 100." << endl;
		}
	}
	//Apply new brightness level
	brightnessLevel = newBrightness;
	cout << "Lighting Brightness updated" << endl;

}

//Displays the information about the lights
void Lighting::viewInfo()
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

	cout << "Brightness Level    : " << getBrightness() << endl;

	cout << "==============================" << endl;

}
