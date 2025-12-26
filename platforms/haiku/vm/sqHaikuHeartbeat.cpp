#include <OS.h>
#include "sqHaiku.h"

static thread_id sHeartbeatThread = -1;
static bool sKeepRunning = true;

static status_t heartbeat_func(void* data) {
    while (sKeepRunning) {
        force_interrupt_check(); 
        snooze(1000); // 1 millisecond
    }
    return B_OK;
}

extern "C" void ioInitHeartbeat(void) {
    sHeartbeatThread = spawn_thread(heartbeat_func, "SqueakHeartbeat", B_REAL_TIME_PRIORITY, NULL);
    resume_thread(sHeartbeatThread);
}
