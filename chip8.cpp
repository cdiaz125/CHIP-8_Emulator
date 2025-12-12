#include <chip8.hpp>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <random>

//constants
const unsigned int START_ADDRESS = 0x200;

void chip8::LoadROM(char const* filename)
{
    //open file as binary
    std::ifstream file(filename, std::ios::binary | std::ios::ate);

    if (file.isopen())
    {
        std::streampos size = file.tellg();
        char* buffer = new char[size];

        file.seekg(0, std::ios::beg);
		file.read(buffer, size);
		file.close()

        //load ROM contents into the memory starting at START_ADDRESS
        for (long i = 0; i < size; ++i)
		{
			memory[START_ADDRESS + i] = buffer[i];
		}

		// Free the buffer
		delete[] buffer;
    }
}


