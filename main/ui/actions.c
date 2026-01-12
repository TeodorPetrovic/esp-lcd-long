#include <time.h>
#include "actions.h"
#include "screens.h"

void action_get_time(lv_event_t * e)
{
    time_t now = time(NULL);
    struct tm * timeinfo = localtime(&now);
    
    // Format: "YYYY-MM-DD HH:MM:SS"
    static char buffer[30];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);
    
    // Update the Hello World label with current date and time
    lv_label_set_text(objects.label_hello, buffer);
}
