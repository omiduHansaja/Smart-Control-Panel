#ifndef DEVICE_HPP
#define DEVICE_HPP
#include <string>

using namespace std;

//Base class for all the devices
class Device {
protected:
	int deviceID;
	string deviceName;
	string manufacturer;
	bool isActive;
	bool isConnected; //Tracks whether the device is connected

public:
	//Constructor to set unique values
	Device(int id, string name, string brand);

	//Getter functions to get access device information
	int getDeviceID(); //Returns the device id
	string getDeviceName();
	string getBrand();
	bool getActiveStatus();
	bool getConnectionStatus();

	//Setter functions to update device properties
	void setDeviceName(string name); //Updates device name
	void setBrand(string brand);
	void setConnectionStatus(bool status);


	//Functions to control device states
	void activate();
	void deactivate();
	bool checkConnection(); // To keep track of the connections(connected/disconnected)



	//Virtual functions that must overridden by child devices
	virtual void interactionEvent() = 0;
	virtual void viewInfo() = 0;

	//Virtual destructor to clean memory
	virtual ~Device() {};


};

#endif // !DEVICE_HPP
