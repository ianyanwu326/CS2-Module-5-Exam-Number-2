#ifndef CONSOLELOG_H
#define CONSOLELOG_H

#include <iostream>

template <typename T>
void consoleLog(T message) {
  std::cout << message << std::endl;
}

#endif
