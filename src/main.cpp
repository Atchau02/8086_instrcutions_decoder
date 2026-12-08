#include <fstream>
#include <ios>
#include <iostream>

// byte 1
// OPCODE 6 bits
// d      1 bit 0 -> REG = source, 1 -> REG = destination
// w      1 bit 0 -> byte operation, 1 -> word (2 bytes back to back) operation

// byte 2
// MOD    2 bits 00 -> memory mode no displacement, 01 -> memory mode 8bit
// displacement, 10 -> memory mode 16 bit displacement, 11 register mode no
// displacement REG    3 bits address depends on w R/M    3 bits address depends
// on w and MOD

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
    if (even) {
      std::cout << "MOD: " << ((byte >> 7) & 1) << ((byte >> 6) & 1);
      std::cout << ", REG: " << ((byte >> 5) & 1) << ((byte >> 4) & 1)
                << ((byte >> 3) & 1);
      std::cout << ", R/M: " << ((byte >> 2) & 1) << ((byte >> 1) & 1)
                << ((byte >> 0) & 1) << std::endl;
    } else {
      std::cout << "OPCODE: ";
      for (int i = 7; i >= 2; i--) {
        std::cout << ((byte >> i) & 1);
      }

      std::cout << ", d: " << ((byte >> 1) & 1);
      std::cout << ", w: " << ((byte >> 0) & 1) << " ";
    }

    even = !even;
  }

  file.close();
  return 0;
}
