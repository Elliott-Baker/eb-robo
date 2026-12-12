#include "joint.hpp"

namespace eb_robo
{
    Joint::Joint() : prevLink_(nullptr),
                     nextLink_(nullptr)
    {
    }

    void Joint::setPrevLink(Link *prevLink)
    {
        prevLink_ = prevLink;
    }

    void Joint::setNextLink(Link *nextLink)
    {
        nextLink_ = nextLink;
    }

    Link *Joint::getPrevLink()
    {
        return prevLink_;
    }

    Link *Joint::getNextLink()
    {
        return nextLink_;
    }
}
