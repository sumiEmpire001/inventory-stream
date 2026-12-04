#include "inventory_core.hpp"
#include <cassert>
#include <climits>
int main(){ inventory_core::Stock s; assert(s.adjust(10)); assert(s.reserve(4)); assert(s.available()==6); assert(!s.adjust(-7)); assert(!s.reserve(0)); assert(s.consume(3)); assert(s.on_hand()==7 && s.reserved()==1); assert(s.release(1)); assert(s.reserved()==0); assert(!s.adjust(INT_MAX)); }
