#include "udf.h"
#include "math.h"

DEFINE_PROFILE(x_velocity,thread,position)
{
    real y;
    face_t f;
    real x[ND_ND];

    begin_f_loop(f,thread)
    {
        F_CENTROID(x,f,thread);
        y=x[1];
        F_PROFILE(f,thread,position)=1.263732517*log(y/0.00007);
    }
    end_f_loop(f,thread)
}