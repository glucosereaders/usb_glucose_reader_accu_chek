module;

#include <cstdint>

export module result_handling;

export enum class Result : std::uint8_t {
    OK,
    FAILURE,
    NO_DATA_READ,
};

