#include <fstream>
#include <ios>
#include <iostream>

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cerr << "Usage: ./build/8086_encoder <filename>";
    return 1;
  }

  std::string filename = argv[1];
  std::ifstream file("assets/" + filename, std::ios::binary);
  if (!file) {
    std::cerr << "Error opening file" << std::endl;
    return 1;
  }

  bool even{false};
  char byte{};
  while (file.get(byte)) {
    for (int i = 7; i >= 0; i--) {
      std::cout << ((byte >> i) & 1);
    }

    if (even) {
      std::cout << std::endl;
    }

    even = !even;
  }

  file.close();
  return 0;
}
