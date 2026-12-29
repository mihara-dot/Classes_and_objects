#include "Device.h"

using namespace std;

Device::Device(string deviceName, int initialCommandCount)
  : name(deviceName), commandCount(initialCommandCount) {
}

string Device::getName() {
  return name;
}

int Device::getCommandCount() {
  return commandCount;
}

void Device::recordCommand() {
  ++commandCount;
}

string Device::describe() {
  return "Device: " + name
    + ", commands: " + to_string(commandCount);
}