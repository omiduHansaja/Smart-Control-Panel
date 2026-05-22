#ifndef DOORLOCK_HPP
#define DOORLOCK_HPP

#include "device.hpp"
#include <string>

using namespace std;

//"DoorLock" class inherits(derived) from device
class DoorLock : public Device
{
private:

	bool locked; //Keeps track of the door is locked or unlocked
	string lastAccessed; // Stores the name of the last user who accessed the door

public:
	//Constructor
	DoorLock(int id, string name, string brand);

	//Getter function to check and track lock state
	bool isLocked();

	//Setter functions to update door lock data
	void setLocked(bool state);
	void setLastAccessed(string user);

	//Getter function to get the name of the last accessed user
	string getLastAccessedBy();

	//Functions overridden from "Device" to handle functionality in "DoorLock"
	void interactionEvent() override;
	void viewInfo() override;
};

#endif // !DOORLOCK_HPP
