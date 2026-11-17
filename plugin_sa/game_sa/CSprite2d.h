/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CRect.h"
#include "CRGBA.h"
#include "CVector2D.h"
#include "RenderWare.h"

#define NUM_SPRITE_VERTICES 8

class PLUGIN_API CSprite2d
{
public:
	// class variables
	struct RwTexture *mpTexture;
	// static variables
	static UInt32& nextBufferIndex;
	static UInt32& nextBufferVertex;
	static float& NearScreenZ;
	static float& RecipNearClip;
	// count: 8
	static struct RwD3D9Vertex *maVertices;
	// class functions
	CSprite2d();
	//~CSprite2d();
	// delete this sprite (similar to destructor)
	void Delete();
	// set texture by name from current txd
	void SetTexture(char *name);
	// set texture by name from current txd (+alpha mask name)
	void SetTexture(char *name, char *maskName);
	void SetAddressingUV(RwTextureAddressMode modeU, RwTextureAddressMode modeV);
	void SetAddressing(RwTextureAddressMode modeUV);
	// sets sprite texture as current for device rendering
	void SetRenderState();
	// draw this sprite
	void Draw(float x, float y, float width, float height, CRGBA  const& color);
	void Draw(CRect  const& posn, CRGBA  const& color);
	void DrawWithBilinearOffset(CRect  const& posn, CRGBA  const& color);
	void Draw(CRect  const& posn, CRGBA  const& color, float u1, float v1, float u2, float v2, float u3, float v3, float u4, float v4);
	void Draw(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	void Draw(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA  const& color);
	// static functions
	static void SetRecipNearClip();
	static void InitPerFrame();
	static Bool8 IsVertexBufferEmpty();
	static Bool8 IsVertexBufferFull();
	static void RenderVertexBuffer();
	// different kinds of vertices' defining
	static void SetVertices(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	static void SetVertices(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	static void SetVertices(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4, float u1, float v1, float u2, float v2, float u3, float v3, float u4, float v4);
	static void SetVertices(Int32 numVerts, float *posn, float *texCoors, CRGBA  const& color);
	static void SetVertices(Int32 numVerts, float *posn, CRGBA *color);
	static void SetMaskVertices(Int32 numVerts, float *posn, float depth);
	static void SetVertices(RwD3D9Vertex *vertices, CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4, float u1, float v1, float u2, float v2, float u3, float v3, float u4, float v4);
	// draws non-textured rectangle
	static void DrawRect(CRect  const& posn, CRGBA  const& color);
	//this could be used for drawing textured rectangle (use SetRenderState() before this)
	static void DrawTxRect(CRect  const& posn, CRGBA  const& color);
	// draw non-textured rectangle, with setupable corners' colors.
	static void DrawRect(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	// draws non-textured rectangle with default blending states
	static void DrawRectXLU(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	// draws rectangle, texture could be set with SetRenderState().
	static void DrawAnyRect(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	// draws a triangle with rotation (degrees)
	static void DrawCircleAtNearClip(CVector2D  const& posn, float size, CRGBA  const& color, Int32 angle);
	// this makes some trick with sprite z position (z = NearScreenZ + 0.000001).
	static void SetVerticesForSniper(CRect  const& posn, CRGBA  const& color1, CRGBA  const& color2, CRGBA  const& color3, CRGBA  const& color4);
	static void OffsetTexCoordForBilinearFiltering(float width, float height);
	// add vertices to buffer
	static void AddToBuffer(CRect  const& posn, CRGBA  const& color, float u1, float v1, float u2, float v2, float u3, float v3, float u4, float v4);
	// non-textured polygon
	static void Draw2DPolygon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA  const& color);
	// draws progress line. Progress is a value in ranges 0 - 100.
	static void DrawBarChart(float x, float y, UInt16 width, UInt8 height, float progress, Int8 progressAdd, 
		UInt8 drawPercentage, UInt8 drawBlackBorder, CRGBA color, CRGBA addColor);
};
VALIDATE_OFFSET(CSprite2d, mpTexture, 0x0);
VALIDATE_SIZE(CSprite2d, 0x4);