#include <fmt/core.h>
#include <thread>
#include <chrono>

int main()
{
    fmt::print("Hello World!\n");
    std::this_thread::sleep_for(std::chrono::seconds(10));

    return 0;
}
