#include "main.h"
#include "lwip.h"
#include "lwip/udp.h"
#include "gpio.h"
#include <string.h>
#include "stm32f4xx_hal.h"

#define COUNT_CHANNEL 8

void udp_client_connect(void);
void udp_receive_callback(void *arg, struct udp_pcb *upcb, struct pbuf *p, const ip_addr_t *addr, u16_t port);
void udp_client_send(uint8_t *send_mas, uint16_t size_mas);

typedef struct _SArincToEthernet
{
  uint32_t information;
  uint32_t WordChannel[COUNT_CHANNEL];
} SArincToEthernet;
