#ifndef EB_ROBO_CARTESIAN_HPP
#define EB_ROBO_CARTESIAN_HPP

namespace eb_robo
{
    struct Cartesian
    {
        Cartesian(double x, double y, double z) : x(x), y(y), z(z)
        {
        }

        double x, y, z;
    };
}

#endif