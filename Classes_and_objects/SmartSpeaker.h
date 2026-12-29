#pragma once
#include <string>
#include "Device.h"

class SmartSpeaker : public Device {
private:
  std::string assistantName;

public:
  SmartSpeaker(
    std::string deviceName,
    int initialCommandCount,
    std::string initialAssistantName
  );

  std::string getAssistantName();
  std::string describe() override;
};