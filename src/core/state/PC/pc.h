#pragma once


#include "core/state/PC/processor.h"
#include "core/state/PC/ram.h"
typedef struct{
    Processor processor;
    RAM ram;
} Pc;

extern Pc pc;