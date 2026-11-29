#include <iostream>
#include <memory>

class Resource {
public:
  Resource() { std::cout << "Resource created\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
  void use() { std::cout << "Using resource\n"; }
};
