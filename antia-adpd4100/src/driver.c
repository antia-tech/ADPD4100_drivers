#include <stdio.h>
#include "no_os_spi.h"

#include "driver.h"


/* Initializes the SPI communication peripheral*/
void spi_init()
{
    no_os_spi_init(); /* func to initialize spi*/
}