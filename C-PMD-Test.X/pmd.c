#include <xc.h>
#include "pmd.h"

/* PMD Initialize */
void PMD_Initialize(void)
{
  /* System clock network (Fosc/4) enabled*/  
  PMD0bits.SYSCMD = 0;
  
  /* Fixed voltage reference disabled */
  PMD0bits.FVRMD = 1;
  
  /* High/low voltage detect disabled */
  PMD0bits.HLVDMD = 1;
  
  /* CRC module disabled */
  PMD0bits.CRCMD = 1;
  
  /* NVM memory scanner disabled */
  PMD0bits.SCANMD = 1;
  
  /* Clock reference module enabled */
  PMD0bits.CLKRMD = 0;
  
  /* Interrupt-on-change disabled*/
  PMD0bits.IOCMD = 1;
  
  /* Signal measurement timer disabled*/
  PMD1bits.SMT1MD = 1;
  
  /* Timer 6 module disabled*/
  PMD1bits.TMR6MD = 1;
  
  /* Timer 5 module disabled*/
  PMD1bits.TMR5MD = 1;
  
  /* Timer 4 module disabled*/
  PMD1bits.TMR4MD = 1;
  
  /* Timer 3 module disabled*/
  PMD1bits.TMR3MD = 1;
  
  /* Timer 2 module disabled*/
  PMD1bits.TMR2MD = 1;
  
  /* Timer 1 module disabled*/
  PMD1bits.TMR1MD = 1;
  
  /* Timer 0 module disabled*/
  PMD1bits.TMR0MD = 1;
  
  /* Active clock tuning disabled */
  PMD3bits.ACTMD = 1;
  
  /* DAC module disabled */
  PMD3bits.DAC1MD = 1;
  
  /* ADC module disabled */
  PMD3bits.ADCMD = 1;
  
  /* Comparator 2 module disabled */
  PMD3bits.CM2MD = 1;
  
  /* Comparator 1 module disabled */
  PMD3bits.CM1MD = 1;
  
  /* Zero cross detect module disabled */
  PMD3bits.ZCDMD = 1;
  
  /* Complementary Waveform Generator 3 module disabled */
  PMD4bits.CWG3MD = 1;
  
  /* Complementary Waveform Generator 2 module disabled */
  PMD4bits.CWG2MD = 1;
  
  /* Complementary Waveform Generator 1 module disabled */
  PMD4bits.CWG1MD = 1;
  
  /* Digital Signal Modulator module disabled */
  PMD4bits.DSM1MD = 1;
  
   /* Numerically Controlled Oscillator 3 module disabled */
  PMD4bits.NCO3MD = 1;
  
  /* Numerically Controlled Oscillator 2 module disabled */
  PMD4bits.NCO2MD = 1;
  
  /* Numerically Controlled Oscillator1 module disabled */
  PMD4bits.NCO1MD = 1;
  
  /* Pulse-width modulator 3 module disabled */
  PMD5bits.PWM3MD = 1;
  
  /* Pulse-width modulator 2 module disabled */
  PMD5bits.PWM2MD = 1;
  
  /* Pulse-width modulator 1 module disabled */
  PMD5bits.PWM1MD = 1;
  
  /* Capture/compare 3 module disabled */
  PMD5bits.CCP3MD = 1;
  
  /* Capture/compare 2 module disabled */
  PMD5bits.CCP2MD = 1;
  
  /* Capture/compare 1 module disabled */
  PMD5bits.CCP1MD = 1;
  
  /* UART 5 module disabled */
  PMD6bits.U5MD = 1;
  
  /* UART 4 module disabled */
  PMD6bits.U4MD = 1;
  
  /* UART 3 module disabled */
  PMD6bits.U3MD = 1;
  
  /* UART 2 module disabled */
  PMD6bits.U2MD = 1;
  
  /* UART 1 module disabled */
  PMD6bits.U1MD = 1;
  
  /* Serial Peripheral Interface 2 module disabled */
  PMD6bits.SPI2MD = 1;
  
  /* Serial Peripheral Interface 1 module disabled */
  PMD6bits.SPI1MD = 1;
  
  /* I2C 1 module disabled */
  PMD6bits.I2C1MD = 1;
  
  /* Configurable Logic Cell 8 module disabled */
  PMD7bits.CLC8MD = 1;
  
  /* Configurable Logic Cell 7 module disabled */
  PMD7bits.CLC7MD = 1;
  
  /* Configurable Logic Cell 6 module disabled */
  PMD7bits.CLC6MD = 1;
  
  /* Configurable Logic Cell 5 module disabled */
  PMD7bits.CLC5MD = 1;
  
  /* Configurable Logic Cell 4 module disabled */
  PMD7bits.CLC4MD = 1;
  
  /* Configurable Logic Cell 3 module disabled */
  PMD7bits.CLC3MD = 1;
  
  /* Configurable Logic Cell 2 module disabled */
  PMD7bits.CLC2MD = 1;
  
  /* Configurable Logic Cell 1 module disabled */
  PMD7bits.CLC1MD = 1;
  
  /* DMA 6 module disabled */
  PMD8bits.DMA6MD;
  
  /* DMA 5 module disabled */
  PMD8bits.DMA5MD;
  
  /* DMA 4 module disabled */
  PMD8bits.DMA4MD;
  
  /* DMA 3 module disabled */
  PMD8bits.DMA3MD;
  
  /* DMA 2 module disabled */
  PMD8bits.DMA2MD;
  
  /* DMA 1 module disabled */
  PMD8bits.DMA1MD;
  
}