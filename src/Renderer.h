#pragma once
#include <RPS_UI_Framework/Framework.h>
#include <RPS_UI_Framework/Input.h>
namespace wheel {
bool installPanel();
void unregisterPanel();
// The RPS UI owner token the wheel registered with; 0 before installPanel.
std::uint64_t frameworkOwner();
bool frameworkReady();
bool presentPanel(bool open,const rpsui::api::framework::PanelPose* pose=nullptr);
// Input callback: whether the hand's UI ray meets the open wheel's disc. True when RPS UI cannot
// tell, so an unknown pose never closes the wheel.
bool wheelUnderRay(const rpsui::api::input::HandInput& hand);
// A controller pulse through RPS UI, at the player's haptic strength.
void pulseHand(rpsui::api::framework::PhysicalHand hand,float strength);
}
