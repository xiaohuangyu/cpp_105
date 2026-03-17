cmake_minimum_required(VERSION 3.15)

# 项目名称及语言
project(FmtTest VERSION 1.0 LANGUAGES CXX)

# 设置 C++ 标准（fmt 库至少需要 C++11，建议使用 17 或更高）
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 设置可执行文件和库文件的输出目录
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

# 其他文件输出目录
set(CMAKE_MISC_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/misc)

# 1. 寻找 fmt 库
# 如果你使用的是 vcpkg，记得在运行 cmake 时加上 -DCMAKE_TOOLCHAIN_FILE="..."
find_package(fmt CONFIG REQUIRED)

# 2. 添加你的源文件（假设你的文件名是 hello.cpp）
add_executable(hello_out hello.cpp)

# 3. 将 fmt 库链接到你的程序
# target_link_libraries 会自动处理头文件包含路径和库文件链接
target_link_libraries(hello_out PRIVATE fmt::fmt)
