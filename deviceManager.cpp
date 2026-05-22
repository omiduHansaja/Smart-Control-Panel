#include "deviceManager.hpp"
#include <iostream>

using namespace std;

//Constructor sets up an empty list
DeviceManager::DeviceManager()
{
	head = nullptr; //No devices at start
	tail = nullptr;
}


//Function to add a new device to the end of the list
void DeviceManager::addToTail(Device* newDevice)
{
	Node* newNode = new Node; //Creates a new node
	newNode->device = newDevice; //Stores device pointer
	newNode->next = nullptr; //New node is the last

	//If the list is empty
	if (head == nullptr) {

		//First node is the head and tail
		head = tail = newNode;

	}
	else {
		//Link old tail to new node
		tail->next = newNode;
		tail = newNode; //Update tail

	}
}

//Function to find a device by Its ID 
Device* DeviceManager::findDevice(int id)
{
	//Start from head
	Node* current = head;

	while (current != nullptr)
	{
		//Check if the ID matches
		if (current->device->getDeviceID() == id) {

			return current->device;

		}
		else {
			//Move to next node
			current = current->next;
		}
	}
	//Device not found
	return nullptr;
}

//Function to find the node that contains the device
Node* DeviceManager::findNode(int id)
{
	Node* current = head;

	while (current != nullptr)
	{
		if (current->device->getDeviceID() == id) {
			//Node found
			return current;

		}
		else {
			//Move forward
			current = current->next;

		}
	}

	return nullptr;
}


//Function to delete a specific node from the list
void DeviceManager::deleteNode(Node* node)
{
	//Check if the list is empty
	if (node == nullptr || head == nullptr) {

		return;

	}

	//Check if deleting the head node
	if (node == head) {

		head = head->next;

	}
	else {

		Node* previous = head;

		//Find previous node
		while (previous != nullptr && previous->next != node) {
			previous = previous->next;

		}
		if (previous != nullptr) {

			previous->next = node->next;

			//update tail if needed
			if (node == tail) {

				tail = previous;
			}
		}

	}

	delete node->device; //Delete device object
	delete node;        //Delete node
}

//Delete all nodes in the list
void DeviceManager::deleteAll()
{
	while (head != nullptr) {
		Node* temp = head; //Store current head
		head = head->next; //Move head forward

		delete temp->device;
		delete temp;
	}

	//Reset tail
	tail = nullptr;

}

//Function to display a list(ID and name) of devices 
void DeviceManager::displayDeviceList()
{
	if (head == nullptr)
	{
		cout << "No devices available." << endl;
		return;
	}

	cout << " " << endl;
	cout << "----- Available Devices -----" << endl;
	cout << " " << endl;

	//Start from the head and print each device
	Node* current = head;

	while (current != nullptr)
	{
		cout << "Device ID: " << current->device->getDeviceID()
			<< " | Device Name: " << current->device->getDeviceName()
			<< endl;

		current = current->next;
	}

	cout << "------------------------------" << endl;

}

//Function to display the main menu of the control panel
void DeviceManager::displayMenu()
{
	cout << " " << endl;
	cout << "----------CONTROL PANEL----------" << endl;
	cout << "1. Add new device" << endl;
	cout << "2. View devices" << endl;
	cout << "3. View Connected devices" << endl;
	cout << "4. View Disconnected devices" << endl;
	cout << "5. Connect/Disconnect a device" << endl;
	cout << "6. Activate all devices" << endl;
	cout << "7. Deactivate all devices" << endl;
	cout << "8. Interact with devices" << endl;
	cout << "9. Manage single device" << endl;
	cout << "10.Edit a device" << endl;
	cout << "11.Delete a device" << endl;
	cout << "0. Exit" << endl;
	cout << "---------------------------------" << endl;
	cout << "choice: ";

}

//Function to add a new device to the system
void DeviceManager::addNewDevice() {

	int deviceType;
	int id;
	string name;
	string brand;

	//Loop until user enter an invalid choice
	do {

		//Device type menu
		cout << " " << endl;
		cout << "Select A Device Type" << endl;
		cout << "1. Security Camera" << endl;
		cout << "2. Air Conditioner(AC)" << endl;
		cout << "3. Projector" << endl;
		cout << "4. Light" << endl;
		cout << "5. DoorLock" << endl;
		cout << "0. Back to main menu" << endl;
		cout << "choice: ";
		cin >> deviceType;

		//To handle character inputs(invalid inputs)
		if (cin.fail()) {
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid device type" << endl;
		}

		//Return to the main menu if the user choose 0
		if (deviceType == 0) {

			cout << "Returning to Main Menu" << endl;
			return;

		}

		//Check if the user input is in valid range of numbers
		if (deviceType < 1 || deviceType > 5) {
			cout << "Invalid device type. Try again." << endl;
		}

	} while (deviceType < 1 || deviceType > 5);


	//Loop until a valid device is entered
	while (true)
	{
		cout << " " << endl;
		//For the user ID only numbers are acceptable
		cout << "Enter numbers only" << endl;
		cout << "Enter Device ID: ";
		cin >> id;


		if (cin.fail()) {

			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid ID. Enter numbers only." << endl;
			continue;

		}

		//Checks if the ID already exists
		if (findDevice(id) != nullptr) {

			cout << "Device ID already exists. Please use another ID." << endl;
			continue;

		}

		break;
	}

	cout << " " << endl;
	//For the device name only device names without spaces are accepted 
	cout << "Enter device name without spaces" << endl;
	cout << "Enter Device name: ";
	cin >> name;

	cout << "Enter Manufacturer: ";
	cin >> brand;

	//Pointer for newDevice 
	Device* newDevice = nullptr;

	//Security Camera
	if (deviceType == 1) {

		string cameraQuality;
		string powerSupply;
		int powerChoice;

		cout << " " << endl;

		while (true)
		{
			cout << "Camera Qualities -> 240p, 360p, 480p, 720p, 1080p, 2k, 4k" << endl;
			cout << "Quality: ";
			cin >> cameraQuality;

			//Check if the quality entered is valid
			if (cameraQuality == "240p" ||
				cameraQuality == "360p" ||
				cameraQuality == "480p" ||
				cameraQuality == "720p" ||
				cameraQuality == "1080p" ||
				cameraQuality == "2k" ||
				cameraQuality == "4k")
			{
				break;

			}
			else
			{
				cout << " " << endl;
				cout << "Invalid camera quality. Please enter a valid quality" << endl;
			}
		}
		cout << " " << endl;


		while (true)
		{
			//Power input menu 
			cout << "Power: " << endl;
			cout << "1. Mains Powered" << endl;
			cout << "2. Battery" << endl;
			cout << "3. Battery + Solar" << endl;
			cout << "Power Choice: ";

			cin >> powerChoice;

			if (cin.fail()) {
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid choice. Please enter a valid option " << endl;
				continue;
			}

			if (powerChoice == 1)
			{
				powerSupply = "Mains";
				break;
			}
			else if (powerChoice == 2)
			{
				powerSupply = "Battery";
				break;
			}
			else if (powerChoice == 3)
			{
				powerSupply = "Battery + Solar";
				break;
			}
			else
			{
				cout << "Invalid choice. Please enter a valid option" << endl;
			}
		}
		//Creates SecurityCamera object
		newDevice = new SecurityCamera(id, name, brand, cameraQuality, powerSupply);

	}
	//Air Conditioner(AC)
	else if (deviceType == 2) {

		double temp;

		//To validate user's temperature input in range
		while (true)
		{
			cout << "Temperature (16 - 30): ";
			cin >> temp;

			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid input. Enter a number between 16 and 30.";
				continue;
			}

			if (temp >= 16 && temp <= 30)
			{
				break;
			}
			else
			{
				cout << "Temperature must be between 16 and 30.\n";
			}
		}
		//Creates AC object
		newDevice = new AirConditioning(id, name, brand, temp);

	}
	//Projector
	else if (deviceType == 3) {

		//Variables to store projector attributes
		string inputType;
		int brightnessLevel;
		int inputChoice;


		while (true)
		{
			//Input Source menu
			cout << "Input:" << endl;
			cout << "1. VGA" << endl;
			cout << "2. HDMI" << endl;
			cout << "3. Wireless" << endl;
			cout << "Input Choice: ";

			cin >> inputChoice;

			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid choice. Please enter a valid option" << endl;
				continue;
			}

			if (inputChoice == 1)
			{
				inputType = "VGA";
				break;
			}
			else if (inputChoice == 2)
			{
				inputType = "HDMI";
				break;
			}
			else if (inputChoice == 3)
			{
				inputType = "Wireless";
				break;
			}
			else
			{
				cout << "Invalid choice. Please enter a valid option" << endl;
			}
		}


		//To validate brightness level input from user
		while (true)
		{
			cout << "Brightness (0 - 100): ";
			cin >> brightnessLevel;

			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid brightness level. Enter a number between 0 and 100.";
				continue;
			}

			if (brightnessLevel >= 0 && brightnessLevel <= 100)
			{
				break;
			}
			else
			{
				cout << "Brightness must be between 0 and 100.\n";
			}
		}
		//Creates Projector object
		newDevice = new Projector(id, name, brand, inputType, brightnessLevel);

	}
	//Lights
	else if (deviceType == 4) {

		int brightnessLevel;

		//To validate brightness level input from user
		while (true)
		{
			cout << "Brightness (0 - 100): ";
			cin >> brightnessLevel;

			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid brightness level. Enter a number between 0 and 100.";
				continue;
			}

			if (brightnessLevel >= 0 && brightnessLevel <= 100)
			{
				break;
			}
			else
			{
				cout << "Brightness must be between 0 and 100.\n";
			}


		}
		//Creates Lighting object
		newDevice = new Lighting(id, name, brand, brightnessLevel);

	}
	//Door Lock
	else if (deviceType == 5) {


		newDevice = new DoorLock(id, name, brand);

	}

	//Add the device if successfully created
	if (newDevice != nullptr) {

		addToTail(newDevice);

	}

}
//Function to display the details of all the devices once
void DeviceManager::viewDevices()
{
	//Start from the first node
	Node* current = head;

	//Checks if the list is empty
	if (current == nullptr) {

		cout << "No devices available" << endl;
		return;

	}
	//Start from start
	while (current != nullptr) {

		current->device->viewInfo();
		current = current->next;

	}
}

//Function to display only all the connected devices once
void DeviceManager::viewConnectedDevices()
{
	//Check if the list is empty
	if (head == nullptr) {
		cout << "No devices available." << endl;
		return;
	}

	Node* current = head;
	bool found = false;

	cout << "----- Connected Devices -----" << endl;


	while (current != nullptr)
	{
		//Check if current device is connected
		if (current->device->getConnectionStatus())
		{
			//Show device details
			current->device->viewInfo();
			found = true;
		}
		//Move to the next node
		current = current->next;
	}

	if (!found)
	{
		cout << "No connected devices found." << endl;
	}
}

//Function to display only all the disconnected devices once
void DeviceManager::viewDisconnectedDevices()
{
	if (head == nullptr) {
		cout << "No devices available." << endl;
		return;
	}

	Node* current = head;
	bool found = false;

	cout << "----- Disconnected Devices -----" << endl;

	while (current != nullptr)
	{
		//Check if current device is disconnected
		if (!current->device->getConnectionStatus())
		{
			current->device->viewInfo();
			found = true;
		}
		current = current->next;
	}

	if (!found)
	{
		cout << "No disconnected devices found." << endl;
	}
}

//Function to connect/disconnect a device by using device id
void DeviceManager::connectDisconnectDevice()
{
	if (head == nullptr) {
		cout << "No devices available." << endl;
		return;
	}

	//To store user inputs
	int stateChoice;

	cout << " " << endl;
	cout << "1. Connect a device" << endl;
	cout << "2. Disconnect a device" << endl;
	cout << "0. Back to main menu" << endl;
	cout << " " << endl;
	cout << "choice: ";
	cin >> stateChoice;

	//To handle invalid inputs
	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid choice." << endl;
		return;
	}

	//If the user choice is 0, go back to main menu
	if (stateChoice == 0) {
		return;
	}

	//Validate the range for user inputs
	if (stateChoice != 1 && stateChoice != 2) {
		cout << "Invalid choice." << endl;
		return;
	}

	//Show the available devices
	displayDeviceList();

	int id;
	cout << "Enter Device ID: ";
	cin >> id;

	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid ID." << endl;
		return;
	}

	//find device id
	Device* device = findDevice(id);

	if (device == nullptr) {
		cout << "Device not found." << endl;
		return;
	}

	//Connect the device
	if (stateChoice == 1) {
		device->setConnectionStatus(true);
		cout << "Device connected." << endl;
	}

	//Disconnect the device
	else {
		device->setConnectionStatus(false);
		cout << "Device disconnected." << endl;
	}
}


//Function to activate every device in the list
void DeviceManager::activateAll()
{
	Node* current = head;

	//Go through all nodes
	while (current != nullptr) {

		//Activate every device
		current->device->activate();
		current = current->next;

	}

	cout << "Returning to Main menu" << endl;
}

//Function to deactivate every device in the list
void DeviceManager::deactivateAll()
{
	Node* current = head;
	while (current != nullptr) {

		//Deactivate every device
		current->device->deactivate();
		current = current->next;

	}

	cout << "Returning to Main menu" << endl;
}

//Function to interact with a device using device id
void DeviceManager::interactWithDevices()
{
	if (head == nullptr) {

		cout << "No devices available." << endl;
		return;

	}
	//Show devices
	displayDeviceList();
	int id;

	//To keep asking for the id until a valid device
	while (true)
	{
		cout << "Enter Device ID for interaction: ";
		cin >> id;

		//To handle invalid inputs
		if (cin.fail()) {
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid ID. Enter a valid numeric ID." << endl;
			continue;
		}

		Device* device = findDevice(id);


		if (device == nullptr) {
			cout << "Device not found. Try again.\n" << endl;
			continue;
		}

		cout << " --- Interacting with device: " << device->getDeviceName() << " --- " << endl;

		//Calls the specific device's "interactionEvent" function 
		device->interactionEvent();
		break;
	}
}

//Function to manage a single device by using device id
void DeviceManager::manageDevice()
{
	//Display the device list
	displayDeviceList();

	int id;
	cout << "Enter device ID: ";
	cin >> id;

	Device* device = findDevice(id);

	//If no device found
	if (device == nullptr) {

		cout << "Device not found" << endl;
		return;

	}

	int choice;
	//Menu for managing a single device
	cout << "1. Activate device" << endl;
	cout << "2. Deactivate device" << endl;
	cout << "3. Interact device" << endl;
	cout << "4. Show device Info" << endl;
	cout << "0. Back to main menu" << endl;
	cout << " " << endl;
	cout << "choice: ";
	cin >> choice;

	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid choice" << endl;
	}

	if (choice == 0) {

		return;
	}

	else if (choice == 1) {

		//Activate
		device->activate();

	}
	else if (choice == 2) {

		//Deactivate
		device->deactivate();

	}
	else if (choice == 3) {

		//Interact
		device->interactionEvent();

	}
	else if (choice == 4) {

		//Show info
		device->viewInfo();
	}

}

//Function to edit device attributes of an registered device
void DeviceManager::editDevice()
{
	//Check if the list is empty
	if (head == nullptr) {
		cout << "No devices available." << endl;
		return;
	}

	//Show the device list
	displayDeviceList();

	int id;
	cout << " " << endl;
	cout << "Enter numbers only" << endl;
	cout << "Enter device ID to edit: ";
	cin >> id;

	//Handle invalid inputs
	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid ID." << endl;
		return;
	}

	//Find the device by the id
	Device* device = findDevice(id);

	//Check if the device is there
	if (device == nullptr) {
		cout << "Device not found." << endl;
		return;
	}

	int choice;

	cout << " " << endl;
	//Menu to edit device settings
	cout << "------ Edit Device ------" << endl;
	cout << "1. Edit device name" << endl;
	cout << "2. Edit device settings" << endl;
	cout << "0. Back to main menu" << endl;
	cout << "choice: ";

	cin >> choice;

	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid choice." << endl;
		return;
	}

	//Return to main menu
	if (choice == 0) {
		return;
	}

	//Option to change device name
	if (choice == 1) {

		string name;

		//Loop while the user enters a valid device name
		while (true) {
			//For the device name only device names without spaces are accepted 
			cout << "Enter device name without spaces" << endl;
			cout << "Enter Device name: ";
			cin >> name;

			if (cin.fail()) {
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid input." << endl;
				continue;
			}

			//Check if the device name is the same
			if (name == device->getDeviceName()) {
				cout << "Device name is the same as current name. Enter a different name." << endl;
				continue;
			}

			break;
		}

		//Update device name
		device->setDeviceName(name);
		cout << "Device name updated." << endl;
	}

	//Option to edit device settings
	else if (choice == 2) {


		device->interactionEvent();
	}
	else {
		cout << "Invalid choice." << endl;
	}

}

//Function to delete a single device by device id
void DeviceManager::deleteDevice()
{

	displayDeviceList();

	int id;
	cout << "Enter device ID: ";
	cin >> id;

	Node* node = findNode(id);

	if (node == nullptr) {
		cout << "Device not found" << endl;
		return;
	}

	//Remove the node(device)
	deleteNode(node);
	cout << "Device deleted" << endl;

}

//Function that loops through all programs until the user exits 
void DeviceManager::runSystem()
{
	int choice;

	do {
		//Show main menu
		displayMenu();
		cin >> choice;

		if (cin.fail()) {
			cin.clear();
			cin.ignore(1000, '\n');
			choice = -1;
		}

		if (choice == 1) {

			addNewDevice();

		}
		else if (choice == 2) {

			viewDevices();

		}
		else if (choice == 3) {

			viewConnectedDevices();


		}
		else if (choice == 4) {

			viewDisconnectedDevices();


		}
		else if (choice == 5) {

			connectDisconnectDevice();

		}
		else if (choice == 6) {

			activateAll();


		}
		else if (choice == 7) {

			deactivateAll();



		}
		else if (choice == 8) {

			interactWithDevices();



		}
		else if (choice == 9) {

			manageDevice();



		}
		else if (choice == 10) {

			editDevice();



		}
		else if (choice == 11) {

			deleteDevice();



		}
		else if (choice == 0) {

			deleteAll();
			cout << "Thank You!" << endl;

		}
		else {

			cout << "Invalid choice" << endl;

		}


	} while (choice != 0);

}
