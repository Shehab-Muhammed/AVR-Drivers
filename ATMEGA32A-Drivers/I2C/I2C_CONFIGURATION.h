#ifndef I2C_CONFIGURATION_H
#define I2C_CONFIGURATION_H
/*______________________________*/

#define PRESCALER_1	//-->(CHANGE THE VALUE AFTER PRESCALER 1-4-16-64)

#define READ	1
#define WRITE	0


/*______________________________*/
#endif 
/*
******************MASTER_TRANSMITTER******************							******************MASTER_RECEIVER******************

0x08-->start conditon transmitted 												0x08-->start conditon transmitted
0x10-->repeated start transmitted												0x10-->repeated start transmitted

0x38-->arbitration lost in slaw+r or not ack(data not received)

0x18-->sla+w transmitted ack received											0x40-->sla+r transmitted ack recevied
0x20-->sla+w transmitted not ack received										0x48-->sla+r transmitted not ack recevied

0x50-->data byte received ack returned
0x28-->data byte transmitted ack received										0x58-->data byte received not ack returned
0x30-->data byte transmitted not ack received

0x38-->aribtration lost in sla+w or data byte(data not transmitted)

******************MASTER_TRANSMITTER******************							******************MASTER_RECEIVER******************



******************SLAVE_RECEIVER******************								******************SLAVE_TRANSMITTER******************

0x60-->OWN SLA+W received ack returned 											0xAB-->own sla+r received ackreturned
0x68-->aribtration lost in sla+r/w as master OWN SLA+W received ack returned
0x70-->general call received ack returned 										0xB0-->aribtration lost in sla+r/w as master OWN SLA+R received ack returned
0x78-->aribtration lost in sla+r/w as master general call received ack returned
0x80-->previously addressed with own sla+w data  received ack returned			0xB8-->DATA BYTE in TWDR transmitted ack received
0x88-->previously addressed with own sla+w data  received not ack returned
0x90-->previously addressed with general call data  received ack returned		0xC0-->DATA BYTE in TWDR transmitted not ack received
0x98-->previously addressed with general call data  received not ack returned
0xA0-->stop condition received or repeated start while sill slave				0xC8-->last data byte in twdr transmitted ack received(TWEA=0)

******************SLAVE_RECEIVER******************								******************SLAVE_TRANSMITTER******************

*/