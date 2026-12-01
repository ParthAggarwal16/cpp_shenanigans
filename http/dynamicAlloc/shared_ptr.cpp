#include <iostream>
#include <memory>

int main() {

  std::shared_ptr<int> first = std::make_shared<int>(42);
  std::cout << "Value: " << *first << '\n';
  std::cout << "owners: " << first.use_count() << '\n';
  std::shared_ptr<int> second = first;
  std::cout << "owners after copying: " << first.use_count() << '\n';
  std::shared_ptr<int> third = second;
  std::cout << "owners after another copy: " << first.use_count() << '\n';
}
