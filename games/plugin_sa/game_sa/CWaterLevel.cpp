/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CWaterLevel.h"

Int32& CWaterLevel::m_nNumOfWaterTriangles = *(Int32*)0xC22884;
Int32& CWaterLevel::m_nNumOfWaterQuads = *(Int32*)0xC22888;
Int32& CWaterLevel::m_nNumOfWaterVertices = *(Int32*)0xC2288C;
Int32& CWaterLevel::m_nWaterConfiguration = *(Int32*)0xC228A0;
Int32& CWaterLevel::m_nNumWaterZonePolys = *(Int32*)0xC215F0;
std::array<CWaterVertex, 1021>& CWaterLevel::m_aVertices = *(std::array<CWaterVertex, 1021>*)0xC22910;
std::array<CWaterQuad, 301>& CWaterLevel::m_aQuads = *(std::array<CWaterQuad, 301>*)0xC21C90;
std::array<CWaterTriangle, 6>& CWaterLevel::m_aTriangles = *(std::array<CWaterTriangle, 6>*)0xC22854;
UInt32& CWaterLevel::m_nWaterTimeOffset = *(UInt32*)0xC228A4;
float& CWaterLevel::m_CurrentFlowX = *(float*)0xC22890;
float& CWaterLevel::m_CurrentFlowY = *(float*)0xC22894;
float& CWaterLevel::m_CurrentDesiredFlowX = *(float*)0xC22898;
float& CWaterLevel::m_CurrentDesiredFlowY = *(float*)0xC2289C;
Int32& CWaterLevel::DETAILEDWATERDIST = *(Int32*)0x8D37D0;

void CWaterLevel::AddWaveToResult(float x, float y, float* pWaterZ, float BigWavesAmpl, float SmallWavesAmpl, CVector* pNormal) {
    plugin::CallDynGlobal(0x6E81E0, x, y, pWaterZ, BigWavesAmpl, SmallWavesAmpl, pNormal);
}

void CWaterLevel::AddWaveToResult(int32_t x, int32_t y, float* pWaterZ, float BigWavesAmpl, float SmallWavesAmpl) {
    plugin::CallDynGlobal(0x6E8550, x, y, pWaterZ, BigWavesAmpl, SmallWavesAmpl);
}

void CWaterLevel::BlockHit(int32_t BlockX, int32_t BlockY) {
    plugin::CallDynGlobal(0x6E6CA0, BlockX, BlockY);
}

void CWaterLevel::CalculateWavesOnlyForCoordinate(int32_t X, int32_t Y, float BigWavesAmpl, float SmallWavesAmpl, float* pResultHeight) {
    plugin::CallDynGlobal(0x6E7210, X, Y, BigWavesAmpl, SmallWavesAmpl, pResultHeight);
}

void CWaterLevel::ChangeWaterConfiguration(int32_t NewWaterConfig) {
    plugin::CallDynGlobal(0x6EDDA0, NewWaterConfig);
}

CObject* CWaterLevel::CreateBeachToy(const CVector* pos, eBeachToy beachToy) {
    return plugin::CallAndReturnDynGlobal<CObject*>(0x6EABA0, pos, beachToy);
}

void CWaterLevel::FindNearestWaterAndItsFlow() {
    plugin::CallDynGlobal(0x6E9D70);
}

bool CWaterLevel::GetWaterLevel(
    float x,
    float y,
    float z,
    float* pWaterZ,
    bool bForceResult,
    CVector* pNormal) {
    return plugin::CallAndReturnDynGlobal<bool>(0x6EB690, x, y, z, pWaterZ, bForceResult, pNormal);
}

bool CWaterLevel::GetWaterLevelNoWaves(float x, float y, float z, float* pWaterZ) {
	return plugin::CallAndReturnDynGlobal<bool>(0x6E8580, x, y, z, pWaterZ, 0, 0);
}

void CWaterLevel::PreRenderWater() {
    plugin::Call<0x6EB710>();
}

void CWaterLevel::RenderAndEmptyRenderBuffer() {
    plugin::CallDynGlobal(0x6ED9A0);
}

void CWaterLevel::RenderTransparentWater() {
    plugin::CallDynGlobal(0x6E7670);
}

void CWaterLevel::RenderWater() {
    plugin::Call<0x6EF650>();
}

void CWaterLevel::RenderWaterFog() {
    plugin::CallDynGlobal(0x6E7760);
}

void CWaterLevel::ScanThroughBlocks() {
    plugin::CallDynGlobal(0x6E6D10);
}

void CWaterLevel::SetCameraRange() {
    plugin::CallDynGlobal(0x6E9C80);
}

void CWaterLevel::WaterLevelInitialise() {
    plugin::CallDynGlobal(0x6EAE80);
}

void CWaterLevel::Shutdown() {
    plugin::CallDynGlobal(0x6E59E0);
}
