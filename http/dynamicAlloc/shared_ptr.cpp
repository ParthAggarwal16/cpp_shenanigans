#include <iostream>
#include <memory>

class Resource {
public:
  Resource() { std::cout << "Resource created\n"; }

  ~Resource() { std::cout << "Resource destroyed\n"; }

  void use() { std::cout << "Using resource\n"; }
};

int main() {

  std::shared_ptr<Resource> first = std::make_shared<Resource>();

  {
    std::shared_ptr<Resource> second = first;

    {
      std::shared_ptr<Resource> third = second;

      std::cout << "Owners: " << first.use_count() << '\n';
    }

    std::cout << "After third is destroyed: " << first.use_count() << '\n';
  }

  std::cout << "After second is destroyed: " << first.use_count() << '\n';

  std::cout << "Main is ending\n";
}
