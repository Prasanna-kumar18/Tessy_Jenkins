




#include "ts_usr.h"








/* Instrumentation declarations */
#include "tsteval.h"

/* Current Testcase / Teststep and repeatcount*/
extern TESSY_uint32   TS_CURRENT_TESTCASE;
extern TESSY_uint32   TS_CURRENT_TESTSTEP;
extern TESSY_uint8    TS_FAULT_INJECTION;
extern TESSY_uint32   TS_REPEAT_COUNT;

struct SpeedLimiterOutput
{
    int limitedSpeedKph;
    int errorInputInvalid;
};

typedef struct SpeedLimiterOutput SpeedLimiterOutput_t;
typedef int speed_kph;





SpeedLimiterOutput_t SpeedLimiter_Execute(speed_kph requestedSpeedKph,
                                          int limpHomeActive)
{TESSY_comm_function (16777218, 1, 0);{
    SpeedLimiterOutput_t out;
    int temp;


    out.errorInputInvalid = 0;

    if((requestedSpeedKph < 0))
    {

        temp = 0;
        out.errorInputInvalid = 1;
    }
    else
    {
        temp = requestedSpeedKph;
    }


    if((temp > 180))
    {
        temp = 180;
    }


    if((limpHomeActive != 0))
    {
        if((temp > 60))
        {
            temp = 60;
        }
    }

    out.limitedSpeedKph = temp;
    return out;
}}
