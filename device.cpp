#include "device.hpp"
#include <iostream>

using namespace std;

//Constructor sets the starting values of the device
Device::Device(int id, string name, string brand)
{
	deviceID = id;
	deviceName = name;
	manufacturer = brand;
	isActive = false; //Devices start inactive by default
	isConnected = true;//Devices start connected by default
}


//Updates the device name
void Device::setDeviceName(string name)
{
	deviceName = name;
}

//Updates the manufacturer name
void Device::setBrand(string brand)
{
	manufacturer = brand;
}

//Changes the connection status
void Device::setConnectionStatus(bool status)
{
	isConnected = status;
}


//Returns the device id
int Device::getDeviceID()
{
	return deviceID;
}

string Device::getDeviceName()
{
	return deviceName;
}

string Device::getBrand()
{
	return manufacturer;
}

bool Device::getActiveStatus()
{
	return isActive;
}

bool Device::getConnectionStatus()
{
	return isConnected;
}

//Activates the device if it is connected
void Device::activate()
{
	if (isConnected) {
		isActive = true;
		cout << "Device " << " -> " << deviceName << " activated" << endl;

	}
	else {

		cout << "Device " << " -> " << deviceName << " is disconnected" << endl;
	}
}

//Deactivates the device
void Device::deactivate()
{
	isActive = false;
	cout << "Device " << " -> " << deviceName << " deactivated" << endl;
}

//Returns the connection status
bool Device::checkConnection()
{
	return isConnected;
}



