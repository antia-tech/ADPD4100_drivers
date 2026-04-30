#ifndef MAIN_H
#define MAIN_H

/*
* Initializes the SPI communication peripheral.
*/
void spi_init();

/*
* Frees memory allocated by the SPI communication driver.
*/
void spi_remove();

/*
* Conduct information transfer with the device.
*/
void spi_write_and_read();


#endif