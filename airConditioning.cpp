#include "airConditioning.hpp"
#include <iostream>

using namespace std;

//Constructor that sets the ac attributes
AirConditioning::AirConditioning(int id, string name,
	string brand, double temperature)
	: Device(id, name, brand)
{
	temp = temperature;
}

//Updates temperature
void AirConditioning::setTemperature(double temperature)
{
	temp = temperature;
}

//Return the current temperature
double AirConditioning::getTemperature()
{
	return temp;
}

//Function to do changes in settings of the AC
void AirConditioning::interactionEvent()
{

	//Checks if the device is active before interaction
	if (!getActiveStatus()) {
		cout << "AC " << getDeviceName()
			<< " is inactive. Activate first." << endl;
		return;
	}

	cout << "Current temperature: "
		<< temp << " C " << endl;

	while (true)
	{

		cout << "Target Temperature (16 - 30): ";
		cin >> temp;

		//Checks if the user enters invalid inputs
		if (cin.fail())
		{
			cin.clear(); // Clear error state
			cin.ignore(1000, '\n'); //Remove invalid input

			//Displaying that it is an invalid input and continue
			cout << "Invalid input. Enter a number between 16 and 30." << endl;
			continue;
		}

		//Checks if the temperature is within the valid range
		if (temp >= 16 && temp <= 30)
		{
			break;
		}
		else
		{
			cout << "Temperature must be between 16 and 30." << endl;
		}
	}

	cout << "Temperature set to "
		<< temp << " C " << endl;
}

//Displays the information about the AC
void AirConditioning::viewInfo()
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

	cout << "Temperature          : " << getTemperature() << "C" << endl;


	cout << "==============================" << endl;
}

