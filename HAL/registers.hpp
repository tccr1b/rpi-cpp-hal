#ifndef HAL_RPP_REGISTERS_HPP
#define HAL_RPP_REGISTERS_HPP

#include <cstdint>
#include "hardware/regs/addressmap.h"
#include "hardware/regs/sio.h"

namespace rpi{
    namespace Regs{
        struct Sio{
            volatile uint32_t ControlReg;
        };
    } //namespace Regs
} //namespace rpi





#endif  //HAL_RPP_REGISTERS_HPP