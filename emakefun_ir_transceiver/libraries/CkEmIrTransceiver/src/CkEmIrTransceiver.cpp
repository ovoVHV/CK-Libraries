// SPDX-License-Identifier: Apache-2.0
#include "CkEmIrTransceiver.h"
#include <IRremote.hpp>
#include <math.h>
namespace CkEmIrTransceiver {
static bool rx=false,tx=false,has=false,rep=false;static uint16_t lastAddress,lastCommand;
void begin(int RX) { IrReceiver.begin(RX,DISABLE_LED_FEEDBACK);rx=true;has=false; }
bool poll() { if(!rx || !IrReceiver.decode())return false; const auto &d=IrReceiver.decodedIRData;has=d.protocol!=UNKNOWN && !(d.flags & IRDATA_FLAGS_WAS_OVERFLOW);if(has){lastAddress=d.address;lastCommand=d.command;rep=d.flags & IRDATA_FLAGS_IS_REPEAT;}IrReceiver.resume();return has; }
float address() { return has?float(lastAddress):-1; }
float command() { return has?float(lastCommand):-1; }
bool repeat() { return has && rep; }
void sender(int TX) { IrSender.begin(TX);tx=true; }
void send(int ADDR, int CMD, int COUNT) { if(tx && ADDR>=0 && CMD>=0 && CMD<=255)IrSender.sendNEC(ADDR,CMD,constrain(COUNT,0,10)); }
}
