#include "robot.hpp"

namespace eb_robo
{
    Robot::Robot(Link *groundLink, int numOfLinks, int numOfJoints) : groundLink_(groundLink),
                                                                      numOfLinks_(numOfLinks),
                                                                      numOfJoints_(numOfJoints)
    {
    }

    Cartesian Robot::forward()
    {
        return Cartesian(0, 0, 0);
    }
}
