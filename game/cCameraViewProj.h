#pragma once
#include <Hw.h>

class cCameraViewProj : public Hw::CameraProj, public Hw::cCameraBase
{
public:
	Hw::cMtx m_ViewProjMatrix;
	Hw::cMtx m_InverseViewProjMatrix;
	Hw::cMtx m_ViewProjMatrixOld;

	void initialize()
	{
		MAKE_VCALL(1, void(__thiscall *)(cCameraViewProj*), this);
	}

	// Maybe those methods down below are actually from Hw::CameraProj?
	// Yes they are

	void updateViewProjMatrixPers() { MAKE_CALL(shared::base + 0x9A3940, void(__thiscall *)(cCameraViewProj*), this); }
};

VALIDATE_SIZE(cCameraViewProj, 0x2C0);
