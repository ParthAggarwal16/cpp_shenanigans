#include <iostream>
#include <memory>
using namespace std;

int main() {
  std::shared_ptr<int> first = std::make_shared<int>(42);
  std::shared_ptr<int> second = first;

  *second = 100;

  std::cout << *first << '\n';
}
