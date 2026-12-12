#ifndef EB_ROBO_JOINT_HPP
#define EB_ROBO_JOINT_HPP

#include "link.hpp"

namespace eb_robo
{
    class Joint
    {
    public:
        Joint();
        void setPrevLink(Link *prevLink);
        void setNextLink(Link *nextLink);
        Link *getPrevLink();
        Link *getNextLink();

    private:
        Link *prevLink_;
        Link *nextLink_;
    };
}
#endif