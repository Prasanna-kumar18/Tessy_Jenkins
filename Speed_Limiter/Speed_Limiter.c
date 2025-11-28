// speed_limiter.c


struct SpeedLimiterOutput
{
    int limitedSpeedKph;    /* 0 .. MAX_SPEED_KPH */
    int errorInputInvalid;  /* 0 = no error, 1 = invalid input */
};

typedef struct SpeedLimiterOutput SpeedLimiterOutput_t;
typedef int speed_kph;

/* Define limits here instead of in a header */
#define MAX_SPEED_KPH   180
#define LIMP_SPEED_KPH   60

SpeedLimiterOutput_t SpeedLimiter_Execute(speed_kph requestedSpeedKph,
                                          int limpHomeActive)
{
    SpeedLimiterOutput_t out;
    int temp;

    /* default: no error */
    out.errorInputInvalid = 0;

    if (requestedSpeedKph < 0)
    {
        /* Invalid input */
        temp = 0;
        out.errorInputInvalid = 1;
    }
    else
    {
        temp = requestedSpeedKph;
    }

    /* Apply normal maximum speed limitation */
    if (temp > MAX_SPEED_KPH)
    {
        temp = MAX_SPEED_KPH;
    }

    /* Limp home overrides everything */
    if (limpHomeActive != 0)
    {
        if (temp > LIMP_SPEED_KPH)
        {
            temp = LIMP_SPEED_KPH;
        }
    }

    out.limitedSpeedKph = temp;
    return out;
}
