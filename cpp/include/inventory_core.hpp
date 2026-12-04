#pragma once
#include <stdint.h>
namespace inventory_core {
class Stock {
  int32_t on_hand_, reserved_;
public:
  Stock():on_hand_(0),reserved_(0){}
  int32_t on_hand() const{return on_hand_;}
  int32_t reserved() const{return reserved_;}
  int32_t available() const{return on_hand_-reserved_;}
  bool adjust(int32_t delta){
    if(delta>0 && on_hand_>INT32_MAX-delta) return false;
    if(delta<0 && (delta==INT32_MIN || on_hand_ < -delta || on_hand_+delta<reserved_)) return false;
    on_hand_+=delta; return true;
  }
  bool reserve(int32_t quantity){
    if(quantity<=0 || quantity>available()) return false;
    reserved_+=quantity; return true;
  }
  bool release(int32_t quantity){
    if(quantity<=0 || quantity>reserved_) return false;
    reserved_-=quantity; return true;
  }
  bool consume(int32_t quantity){
    if(quantity<=0 || quantity>reserved_) return false;
    reserved_-=quantity; on_hand_-=quantity; return true;
  }
};
}
