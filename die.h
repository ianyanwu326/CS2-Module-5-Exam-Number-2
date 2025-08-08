#ifndef DIE_H
#define DIE_H

#include <iostream>

class Die {
private:
  int sides;
  int faceValue;

public:
  Die(int s = 6);  // Constructor with default 6 sides
  void roll();
  int getFaceValue() const;
  int getSides() const;
  friend std::ostream& operator<<(std::ostream& out, const Die& d);
};

#endif
