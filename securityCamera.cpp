#include "securityCamera.hpp"
#include <iostream>

using namespace std;

//Constructor that sets the camera attributes
SecurityCamera::SecurityCamera(int id, string name, string brand,
	string quality, string power)
	: Device(id, name, brand)
{
	cameraQuality = quality; //Sets camera quality
	powerSupply = power;
}

//Function to do interaction with the camera
void SecurityCamera::interactionEvent()
{
	//Checks if the device is active before interaction
	if (!getActiveStatus()) {

		cout << "Camera " << getDeviceName()
			<< " is inactive. Activate first." << endl;
		return;

	}

	cout << "Now viewing camera: "
		<< getDeviceName() << endl;
}


//Displays the information about the camera
void SecurityCamera::viewInfo()
{
	cout << "==============================" << endl;
	cout << "        Device Details       " << endl;
	cout << "==============================" << endl;

	cout << "Device ID             : " << getDeviceID() << endl;
	cout << "Device Name           : " << getDeviceName() << endl;
	cout << "Device Manufacturer   : " << getBrand() << endl;

	cout << "Status                : ";
	//Displays whether the device is currently active or inactive
	if (getActiveStatus()) {

		cout << "Active" << endl;

	}
	else {

		cout << "Inactive" << endl;

	}


	cout << "Connected             : ";
	//Displays whether the device is connected or disconnected
	if (getConnectionStatus()) {

		cout << "Yes" << endl;

	}
	else {

		cout << "No" << endl;

	}


	cout << "Camera Quality        : " << cameraQuality << endl;
	cout << "Power Supply          : " << powerSupply << endl;

	cout << "==============================" << endl;
}
