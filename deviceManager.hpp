#ifndef DEVICEMANAGER_HPP
#define DEVICEMANAGER_HPP


//Header files of all the devices
#include "device.hpp"
#include "securityCamera.hpp"
#include "airConditioning.hpp"
#include "projector.hpp"
#include "lighting.hpp"
#include "doorLock.hpp"


using namespace std;

//Struct used for the linked list of devices
struct Node
{
	Device* device;
	Node* next;
};


//"DeviceManager" class manages all devices and user actions
class DeviceManager
{

private:
	Node* head; //Pointer to first node in the linked list
	Node* tail; //Pointer to last node in the linked list

public:

	DeviceManager();

	//Functions
	void addToTail(Device* newDevice);
	Device* findDevice(int id);
	Node* findNode(int id);
	void deleteNode(Node* node);
	void deleteAll();
	void displayDeviceList();
	void displayMenu();
	void addNewDevice();
	void viewDevices();
	void viewConnectedDevices();
	void viewDisconnectedDevices();
	void connectDisconnectDevice();
	void activateAll();
	void deactivateAll();
	void interactWithDevices();
	void manageDevice();
	void editDevice();
	void deleteDevice();
	void runSystem();

};

#endif // !DEVICEMANAGER_HPP
