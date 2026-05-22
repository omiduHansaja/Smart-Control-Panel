#include "projector.hpp"
#include <iostream>

using namespace std;

//Constructor that sets the projector attributes
Projector::Projector(int id, string name, string brand,
	string input, int brightness)
	: Device(id, name, brand)
{
	inputType = input;
	brightnessLevel = brightness;
}

string Projector::getInputType()
{
	return inputType; //Return current input type
}

int Projector::getBrightness()
{
	return brightnessLevel;
}

void Projector::setInputType(string input)
{
	inputType = input; //Updates input type
}

void Projector::setBrightness(int level)
{
	brightnessLevel = level;
}

//Function to do changes in settings of the projector
void Projector::interactionEvent()
{
	if (!getActiveStatus()) {
		cout << "Projector " << getDeviceName()
			<< " is inactive. Activate first." << endl;
		return;
	}

	cout << "Enter input type: ";
	cin >> inputType;

	int newBrightness;

	//Validate input of the brightness
	while (true)
	{
		cout << "Enter brightness level (0 - 100): ";
		cin >> newBrightness;

		//To check for invalid input
		if (cin.fail())
		{
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid input. Enter a number between 0 and 100." << endl;
			continue;
		}

		//Check the range for the brightness is valid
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
	cout << "Projector Brightness updated" << endl;
}

//Displays the details of the projector
void Projector::viewInfo()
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

	cout << "Input Type          : " << getInputType() << endl;
	cout << "Brightness Level    : " << getBrightness() << endl;


	cout << "==============================" << endl;
}
