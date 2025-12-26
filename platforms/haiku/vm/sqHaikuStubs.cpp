#include "sqHaikuConfig.h"

extern "C" {
#include "sq.h"

/* --- System Information --- */
char* ioGetFilenamePathChar(void) { 
	return (char*)"/"; 
}

sqInt ioDisableDisplayPathCheck(void) { 
	return 1; 
}

/* --- Terminal / Console --- */
sqInt ioPutBytesOfCountTo(char *bytes, sqInt count, sqInt fileIndex) {
    // Transcript -> stdout
    return fwrite(bytes, 1, count, stdout);
}

/* --- Display --- */
sqInt ioMSecs(void) {
	    return (sqInt)(system_time() / 1000); 
}

sqInt ioInitDisplay(void) {
	    // Headless for now
	    return 1; 
}

sqInt ioShowDisplay(unsigned char* disp, int w, int h, int d, int l, int r, int t, int b) {
	    // Headless for now
	    return 1; 
}

/* --- Input Events --- */
sqInt ioGetNextEvent(sqInputEvent *evt) { 
	return 0; 
}

sqInt ioMousePoint(void) { 
	return 0; 
}

sqInt ioGetButtonState(void) { 
	return 0; 
}

sqInt ioGetKeystroke(void) { 
	return -1; 
}

sqInt ioPeekKeystroke(void) { 
	return -1; 
}

/* --- Image & Pathing --- */
sqInt imageNameSize(void) { 
	extern char imageName[];
	return strlen(imageName); 
}

sqInt imageNamePutLength(char *buffer, int len) { 
    extern char imageName[];
    strncpy(buffer, imageName, len);
    return strlen(buffer);
}

char* ioGetImageName(void) { 
	    return imageName; 
}

/* --- Plugin Support --- */
void* ioLoadModule(char *pluginName) { 
	return NULL; 
}

void* ioFindExternalFunctionIn(char *lookupName, void *moduleHandle) {
	return NULL;
}

sqInt ioFreeModule(void *moduleHandle) { 
	return 0; 
}

} // extern "C"
