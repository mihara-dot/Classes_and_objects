#include <iostream>
#include <string>
#include <limits>
#include "SmartSpeaker.h"

using namespace std;

void printCard(Device& device) {
  cout << device.describe() << '\n';
}

int main() {
  string firstName;
  string firstAssistantName;
  string secondName;
  string secondAssistantName;

  int firstCommandCount = 0;
  int secondCommandCount = 0;

  cout << "Enter first device name: ";
  getline(cin, firstName);

  cout << "Enter first command count: ";
  cin >> firstCommandCount;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');

  cout << "Enter first assistant name: ";
  getline(cin, firstAssistantName);

  cout << "Enter second device name: ";
  getline(cin, secondName);

  cout << "Enter second command count: ";
  cin >> secondCommandCount;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');

  cout << "Enter second assistant name: ";
  getline(cin, secondAssistantName);

  SmartSpeaker firstSpeaker(
    firstName,
    firstCommandCount,
    firstAssistantName
  );

  SmartSpeaker secondSpeaker(
    secondName,
    secondCommandCount,
    secondAssistantName
  );

  firstSpeaker.recordCommand();

  cout << "\nAssistant names:\n";
  cout << firstSpeaker.getAssistantName() << '\n';
  cout << secondSpeaker.getAssistantName() << '\n';

  cout << "\nDevice cards:\n";
  printCard(firstSpeaker);
  printCard(secondSpeaker);

  return 0;
}