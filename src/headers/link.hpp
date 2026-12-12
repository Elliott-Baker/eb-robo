#ifndef EB_ROBO_LINK_HPP
#define EB_ROBO_LINK_HPP

#include "joint.hpp"

namespace eb_robo
{
    class Link
    {
    public:
        Link(double length);
        void setPrevJoint(Joint *prevJoint);
        void setNextJoint(Joint *nextJoint);
        Joint *getPrevJoint();
        Joint *getNextJoint();

    private:
        double length_;
        Joint *prevJoint_;
        Joint *nextJoint_;
    };
}

#endif