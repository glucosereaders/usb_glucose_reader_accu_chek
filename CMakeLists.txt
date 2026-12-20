cmake_minimum_required(VERSION 3.28)
project(read_accu_chek_guide_me_linux_cpp LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
set(LIBUSB_INSTALL_TARGETS OFF)
FetchContent_Declare(
        libusb
        GIT_REPOSITORY https://github.com/libusb/libusb-cmake.git
        GIT_TAG main
)
FetchContent_MakeAvailable(libusb)

add_executable(read_accu_chek_guide_me_linux_cpp main.cpp)

target_sources(read_accu_chek_guide_me_linux_cpp
        PUBLIC
        FILE_SET CXX_MODULES FILES
        PHD_20601.ixx
        helpers.ixx
        result_handling.ixx
        libusb_helpers.ixx
        PHD_10417.ixx
)

target_link_libraries(read_accu_chek_guide_me_linux_cpp PRIVATE libusb::usb-1.0)
