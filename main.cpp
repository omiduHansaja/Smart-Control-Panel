// G21328038 - Omidu

//Header file of the "deviceManager"
#include "deviceManager.hpp"
#include <iostream>

//#define _CRTDBG_MAP_ALLOC
//#include <crtdbg.h>

using namespace std;

int main() {

	cout << "=====================================" << endl;
	cout << "Smart Campus Control Panel System" << endl;
	cout << "=====================================" << endl;

	//Create the "panel" object from the class "DeviceManager"
	DeviceManager* panel = new DeviceManager();

	//To run the system
	panel->runSystem();

	cout << "Exiting Program" << endl;

	//Free dynamically allocated memory
	delete panel;

	//_CrtDumpMemoryLeaks();

	return 0;

}
