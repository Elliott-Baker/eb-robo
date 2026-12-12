#include "robot.hpp"
#include "joint.hpp"
#include "link.hpp"

int main()
{
    // Two-link Planar Arm

    // Define Links and Joints
    eb_robo::Link *groundLink = &eb_robo::Link(0);
    eb_robo::Link *link1 = &eb_robo::Link(10);
    eb_robo::Link *link2 = &eb_robo::Link(10);

    eb_robo::Joint *j1 = &eb_robo::Joint();
    eb_robo::Joint *j2 = &eb_robo::Joint();

    // Connect Links and Joints
    groundLink->setNextJoint(j1);
    j1->setPrevLink(groundLink);
    j1->setNextLink(link1);
    link1->setPrevJoint(j1);
    link1->setNextJoint(j2);
    j2->setPrevLink(link1);
    j2->setNextLink(link2);

    // Initialize Robot Arm
    eb_robo::Robot twoLinkPlanarArm(groundLink, 2, 2);
}