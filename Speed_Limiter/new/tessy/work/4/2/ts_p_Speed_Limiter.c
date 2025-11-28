# 1 "C:/Users/prasa/OneDrive/Desktop/Tessy/SPEED_~1/Speed_Limiter.c"
# 1 "<built-in>"
# 1 "<command-line>"
# 1 "C:/Users/prasa/OneDrive/Desktop/Tessy/SPEED_~1/Speed_Limiter.c"



struct SpeedLimiterOutput
{
    int limitedSpeedKph;
    int errorInputInvalid;
};

typedef struct SpeedLimiterOutput SpeedLimiterOutput_t;
typedef int speed_kph;





SpeedLimiterOutput_t SpeedLimiter_Execute(speed_kph requestedSpeedKph,
                                          int limpHomeActive)
{
    SpeedLimiterOutput_t out;
    int temp;


    out.errorInputInvalid = 0;

    if (requestedSpeedKph < 0)
    {

        temp = 0;
        out.errorInputInvalid = 1;
    }
    else
    {
        temp = requestedSpeedKph;
    }


    if (temp > 180)
    {
        temp = 180;
    }


    if (limpHomeActive != 0)
    {
        if (temp > 60)
        {
            temp = 60;
        }
    }

    out.limitedSpeedKph = temp;
    return out;
}
