#include "SmartSpeaker.h"

using namespace std;

SmartSpeaker::SmartSpeaker(
  string deviceName,
  int initialCommandCount,
  string initialAssistantName
)
  : Device(deviceName, initialCommandCount),
    assistantName(initialAssistantName) {
}

string SmartSpeaker::getAssistantName() {
  return assistantName;
}

string SmartSpeaker::describe() {
  return "Smart speaker: " + getName()
    + ", commands: " + to_string(getCommandCount())
    + ", assistant: " + assistantName;
}