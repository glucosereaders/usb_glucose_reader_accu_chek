cmake_minimum_required(VERSION 3.28)
project(read_accu_chek_guide_me_linux_cpp LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
set(LIBUSB_INSTALL_TARGETS OFF CACHE BOOL "" FORCE)
set(LIBUSB_ENABLE_UDEV OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
        libusb
        GIT_REPOSITORY https://github.com/libusb/libusb-cmake.git
        GIT_TAG main
)
FetchContent_Declare(
        argh
        GIT_REPOSITORY https://github.com/adishavit/argh.git
        GIT_TAG        master
)

FetchContent_MakeAvailable(libusb argh)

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

target_link_libraries(read_accu_chek_guide_me_linux_cpp PRIVATE libusb::usb-1.0 argh)
