#ifndef EB_ROBO_ROBOT_HPP
#define EB_ROBO_ROBOT_HPP

#include "link.hpp"
#include "cartesian.hpp"

namespace eb_robo
{
    class Robot
    {
    public:
        Robot(Link *groundLink, int numOfLinks, int numOfJoints);
        Cartesian forward();

    private:
        Link *groundLink_;
        int numOfLinks_;
        int numOfJoints_;
    };
}

#endif