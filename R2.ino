#include <VirtualWire.h>

void setup()
{
   pinMode(13, OUTPUT);

   vw_set_rx_pin(3);
   vw_set_ptt_inverted(true);
   vw_setup(2000);

   vw_rx_start();
}

void loop()
{
   uint8_t buf[VW_MAX_MESSAGE_LEN];
   uint8_t buflen = VW_MAX_MESSAGE_LEN;
   if (vw_get_message(buf, &buflen))
   {
      if (buf[0]=='L') digitalWrite(13, HIGH);
      else digitalWrite(13, LOW);
   }
}