#include <iostream>
#include <vector>
#include "die.h"
#include "consolelog.h"

// Recursive function to roll die until a duplicate is found
std::vector<int> rollUntilDuplicate(Die& die, std::vector<int>& rolled) {
  die.roll();
  int value = die.getFaceValue();

  for (int num : rolled) {
    if (num == value) {
      rolled.push_back(value);
      return rolled;  // Base case
    }
  }

  rolled.push_back(value);
  return rollUntilDuplicate(die, rolled); // Recursive call
}

int main() {
  // Test the consoleLog template with various types
  consoleLog(42);                      // int
  consoleLog(3.14);                    // double
  consoleLog(std::string("Test"));     // string

  Die d6(6);
  consoleLog(d6);                      // Die object

  // Simulate birthday paradox with 365-sided die
  Die birthdayDie(365);
  std::vector<int> rolls;
  std::vector<int> result = rollUntilDuplicate(birthdayDie, rolls);

  std::cout << "\nBirthday rolls until a duplicate:\n";
  for (int r : result) {
    std::cout << r << " ";
  }
  std::cout << "\nTotal rolls: " << result.size() << std::endl;

  return 0;
}
