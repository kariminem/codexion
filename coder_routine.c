#include "codexion.h"

void    *coder_routine(void *args)
{
    t_coder *coder;
    coder = (t_coder *)args;

    int i = 0;
    while (i < 10) // I will change this with the burnout time!
    {    if (coder->controller->number_of_dongles >= 2)
        {
            coder->controller->number_of_dongles -= 2;
            coder->has_dongle = 1;
            printf("GOT MY DONGLES!");
            coder->state = STATE_COMPILING;
            display_coders(coder, coder->controller);
            sleep(3);
            printf("Finished copiling! releasing the dongles now! \n");
            coder->controller->number_of_dongles += 2;
        }
    }
    return (NULL);
}