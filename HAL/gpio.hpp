#ifndef HAL_RPP_GPIO_HPP
#define HAL_RPP_GPIO_HPP

#include "registers.hpp"

enum class PinMode : uint8_t {
    Input           = 0,
    Output          = 1,
    HighImpedance   = 2
};

template<typename reg, uint16_t pin>
    struct Io{
        sio_
    };

#endif  //HAL_RPP_GPIO_HPP