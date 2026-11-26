#include <iostream>      // C++ standard library
#include <cstring>       // C standard library
#include <unistd.h>      // POSIX API
#include <fcntl.h>       // POSIX API
#include <sys/mman.h>    // Memory mapping
#include <sys/syscall.h> // Linux syscall numbers

int main()
{
    // C++ standard library
    std::cout << "Hello\n";

    // glibc helper function
    auto len = std::strlen("hello");

    // glibc syscall wrapper
    auto pid1 = getpid();

    // glibc generic syscall interface
    auto pid2 = syscall(SYS_getpid);

    std::cout << pid1 << " " << pid2 << '\n';
}
