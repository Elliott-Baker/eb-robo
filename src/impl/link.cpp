#include "link.hpp"

namespace eb_robo
{
    Link::Link(double length) : length_(length),
                                prevJoint_(nullptr),
                                nextJoint_(nullptr)
    {
    }

    void Link::setPrevJoint(Joint *prevJoint)
    {
        prevJoint_ = prevJoint;
    }

    void Link::setNextJoint(Joint *nextJoint)
    {
        nextJoint_ = nextJoint;
    }

    Joint *Link::getPrevJoint()
    {
        return prevJoint_;
    }

    Joint *Link::getNextJoint()
    {
        return nextJoint_;
    }
}
