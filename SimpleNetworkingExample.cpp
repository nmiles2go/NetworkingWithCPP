#include <iostream>

#ifdef  _WIN32
#define _WIN32_WINNT 0X0A00
#endif _WIN32

#define ASIO_STANDALONE
#include <asio.hpp>
#include <asio/ts/buffer.hpp> // handle movement of memory
#include <asio/ts/internet.hpp> // prepares asio for network communication


int main()
{

	return 0;
}