/* sub_140593590 @ 0x140593590
 * 846 bytes, 1 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405935b9 sub_1405960f0
 *   0x1405935d5 sub_1405960f0
 *   0x1405935f1 sub_1405960f0
 *   0x14059360d sub_1405960f0
 *   0x140593629 sub_1405960f0
 *   0x140593645 sub_1405960f0
 *   0x140593661 sub_1405960f0
 *   0x14059367d sub_1405960f0
 *   0x140593699 sub_1405960f0
 *   0x1405936b5 sub_1405960f0
 *   0x1405936d1 sub_1405960f0
 *   0x1405936ed sub_1405960f0
 *   0x140593709 sub_1405960f0
 *   0x140593725 sub_1405960f0
 *   0x140593741 sub_1405960f0
 *   0x14059375d sub_1405960f0
 *   0x140593779 sub_1405960f0
 *   0x140593795 sub_1405960f0
 *   0x1405937b1 sub_1405960f0
 *   0x1405937cd sub_1405960f0
 *   0x1405937e9 sub_1405960f0
 *   0x140593805 sub_1405960f0
 *   0x140593821 sub_1405960f0
 *   0x14059383d sub_1405960f0
 *   0x140593859 sub_1405960f0
 *   0x140593875 sub_1405960f0
 *   0x140593891 sub_1405960f0
 *   0x1405938ad sub_1405960f0
 *   0x1405938c9 sub_1405960f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c05e08 u"TEXTUREGROUP_World"
 *   0x141c05e30 u"TEXTUREGROUP_WorldNormalMap"
 *   0x141c05e68 u"TEXTUREGROUP_WorldSpecular"
 *   0x141c05ea0 u"TEXTUREGROUP_Character"
 *   0x141c05ed0 u"TEXTUREGROUP_CharacterNormalMap"
 *   0x141c05f10 u"TEXTUREGROUP_CharacterSpecular"
 *   0x141c05f50 u"TEXTUREGROUP_Weapon"
 *   0x141c05f78 u"TEXTUREGROUP_WeaponNormalMap"
 *   0x141c05fb8 u"TEXTUREGROUP_WeaponSpecular"
 *   0x141c05ff0 u"TEXTUREGROUP_Vehicle"
 *   0x141c06020 u"TEXTUREGROUP_VehicleNormalMap"
 *   0x141c06060 u"TEXTUREGROUP_VehicleSpecular"
 *   0x141c060a0 u"TEXTUREGROUP_Cinematic"
 *   0x141c060d0 u"TEXTUREGROUP_Effects"
 *   0x141c06100 u"TEXTUREGROUP_EffectsNotFiltered"
 *   0x141c06140 u"TEXTUREGROUP_Skybox"
 *   (13 more)
 * interface:
 *   signature: void sub_140593590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140593590 sub_140593590 (846 bytes)
// likely: that there is no result (heuristic)
void sub_140593590(void *a1, uint64_t a2, uint64_t a3)
{
    sub_1405960f0(a1, 0, u"TEXTUREGROUP_World", a2, a3);
    sub_1405960f0(a1, 1, u"TEXTUREGROUP_WorldNormalMap", a2, a3);
    sub_1405960f0(a1, 2, u"TEXTUREGROUP_WorldSpecular", a2, a3);
    sub_1405960f0(a1, 3, u"TEXTUREGROUP_Character", a2, a3);
    sub_1405960f0(a1, 4, u"TEXTUREGROUP_CharacterNormalMap", a2, a3);
    sub_1405960f0(a1, 5, u"TEXTUREGROUP_CharacterSpecular", a2, a3);
    sub_1405960f0(a1, 6, u"TEXTUREGROUP_Weapon", a2, a3);
    sub_1405960f0(a1, 7, u"TEXTUREGROUP_WeaponNormalMap", a2, a3);
    sub_1405960f0(a1, 8, u"TEXTUREGROUP_WeaponSpecular", a2, a3);
    sub_1405960f0(a1, 9, u"TEXTUREGROUP_Vehicle", a2, a3);
    sub_1405960f0(a1, 10, u"TEXTUREGROUP_VehicleNormalMap", a2, a3);
    sub_1405960f0(a1, 11, u"TEXTUREGROUP_VehicleSpecular", a2, a3);
    sub_1405960f0(a1, 12, u"TEXTUREGROUP_Cinematic", a2, a3);
    sub_1405960f0(a1, 13, u"TEXTUREGROUP_Effects", a2, a3);
    sub_1405960f0(a1, 14, u"TEXTUREGROUP_EffectsNotFiltered", a2, a3);
    sub_1405960f0(a1, 15, u"TEXTUREGROUP_Skybox", a2, a3);
    sub_1405960f0(a1, 16, u"TEXTUREGROUP_UI", a2, a3);
    sub_1405960f0(a1, 17, u"TEXTUREGROUP_Lightmap", a2, a3);
    sub_1405960f0(a1, 18, u"TEXTUREGROUP_RenderTarget", a2, a3);
    sub_1405960f0(a1, 19, u"TEXTUREGROUP_MobileFlattened", a2, a3);
    sub_1405960f0(a1, 20, u"TEXTUREGROUP_ProcBuilding_Face", a2, a3);
    sub_1405960f0(a1, 21, u"TEXTUREGROUP_ProcBuilding_LightMap", a2, a3);
    sub_1405960f0(a1, 22, u"TEXTUREGROUP_Shadowmap", a2, a3);
    sub_1405960f0(a1, 23, u"TEXTUREGROUP_ColorLookupTable", a2, a3);
    sub_1405960f0(a1, 24, u"TEXTUREGROUP_Terrain_Heightmap", a2, a3);
    sub_1405960f0(a1, 25, u"TEXTUREGROUP_Terrain_Weightmap", a2, a3);
    sub_1405960f0(a1, 26, u"TEXTUREGROUP_ImageBasedReflection", a2, a3);
    sub_1405960f0(a1, 27, u"TEXTUREGROUP_Bokeh", a2, a3);
    sub_1405960f0(a1, 28, u"TEXTUREGROUP_Pitch", a2, a3);
    return;
}
