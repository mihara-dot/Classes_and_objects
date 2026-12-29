#pragma once
#include <string>

class Device {
private:
  std::string name;
  int commandCount;

public:
  Device(std::string deviceName, int initialCommandCount);
  std::string getName();
  int getCommandCount();
  void recordCommand();
  virtual std::string describe();
  virtual ~Device() = default;
};