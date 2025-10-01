
#include <xc.h>
#include "main.h"
#include "clock.h"
#include "pmd.h"

void main(void) {
         
    /* System Clock Initialization */
	CLOCK_Initialize();
    
    /* PMD Initialize */
    PMD_Initialize();
    
    /* infinite loop */
    while(1)
    {
      
        
        
     } /* while */
        
    
    return;
} /* main*/
