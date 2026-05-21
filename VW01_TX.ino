#include <VirtualWire.h>

char *msg;

void setup()
{
   pinMode(8,INPUT_PULLUP);

   vw_set_tx_pin(3);
   vw_set_ptt_inverted(true);
   vw_setup(2000); // Bits por segundos
}

void loop()
{
   if (!digitalRead(8)) msg = "L";
   else msg = "D";

   vw_send((uint8_t *)msg, strlen(msg));
   vw_wait_tx();
   delay(50);
}