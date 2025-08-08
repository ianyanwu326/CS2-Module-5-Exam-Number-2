#include "die.h"
#include <cstdlib>
#include <ctime>

Die::Die(int s) : sides(s) {
  std::srand(static_cast<unsigned>(std::time(nullptr)));
  roll();
}

void Die::roll() {
  faceValue = (std::rand() % sides) + 1;
}

int Die::getFaceValue() const {
  return faceValue;
}

int Die::getSides() const {
  return sides;
}

std::ostream& operator<<(std::ostream& out, const Die& d) {
  out << "Die with " << d.sides << " sides, showing " << d.faceValue;
  return out;
}
