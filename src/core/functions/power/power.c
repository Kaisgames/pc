#include "core/state/PC/pc.h"   


int powerCalc(Pc *pc){
    return pc.processor.core * pc.processor.frequency ;
}

//400 POTUZNOSTI