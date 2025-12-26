#include <OS.h>
#include <KernelKit.h>
#include <SupportDefs.h>
#include <stdio.h>
#include <stdlib.h>
#include "sqHaikuConfig.h"

extern "C" {
    #include "sq.h"
    #include "sqMemoryAccess.h"
	
    extern void interpret(void);
    extern sqInt  readImageFromFileHeapSizeStartingAt(sqImageFile f, usqInt desiredHeapSize, squeakFileOffsetType imageOffset);
    extern char * getImageName(void);
}

char imageName[1024];

void* squeak_vm_thread(void* arg) {
    printf("Haiku VM Thread: Starting Cog/Spur...\n");
    
    // Hardcoded image
    strncpy(imageName, "Squeak.image", 1024);
    
    sqImageFile f = sqImageFileOpen(imageName, "rb");
    if (!f) {
        fprintf(stderr, "Haiku VM Error: Could not open image file %s\n", imageName);
        return NULL;
    }

    readImageFromFileHeapSizeStartingAt(f, 0, 0);
    sqImageFileClose(f);

    printf("Haiku VM: Entering interpret() loop...\n");
    interpret(); 
    
    return NULL;
}
