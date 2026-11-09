#include "codexion.h"

void    init_threads(t_coder *coders, t_controller *controller)
{
    pthread_t *threads;
    threads = malloc(sizeof(pthread_t) * controller->number_of_coders);
    if (!threads)
        return ;
    int i = 0;
    while (i < controller->number_of_coders)
    {
        pthread_create(&threads[i], NULL, coder_routine, &coders[i]);
        i++;
    }
    i = 0;
        while (i < controller->number_of_coders)
    {
        pthread_join(threads[i], NULL);
        i++;
    }
}