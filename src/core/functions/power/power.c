#include "core/functions/power/power.h"
#include "core/state/PC/pc.h"   

int powerCalc(Pc *pc){
    return pc->processor.cores * pc->processor.frequency;
}

//400 POTUZNOSTI