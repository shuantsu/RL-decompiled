/* sub_1405704b0 @ 0x1405704b0
 * 2384 bytes, 59 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405704e0 sub_1405750e0
 *   0x14057050a sub_1403963c0
 *   0x140570520 sub_140324820
 *   0x14057053a sub_1405750e0
 *   0x14057055d sub_1403963c0
 *   0x140570570 sub_140324820
 *   0x14057058a sub_1405750e0
 *   0x1405705ad sub_1403963c0
 *   0x1405705c0 sub_140324820
 *   0x1405705da sub_1405750e0
 *   0x1405705fd sub_1403963c0
 *   0x140570610 sub_140324820
 *   0x14057062a sub_1405750e0
 *   0x14057064d sub_1403963c0
 *   0x140570660 sub_140324820
 *   0x14057067a sub_1405750e0
 *   0x14057069d sub_1403963c0
 *   0x1405706b0 sub_140324820
 *   0x1405706ca sub_1405750e0
 *   0x1405706ed sub_1403963c0
 *   0x140570700 sub_140324820
 *   0x14057071a sub_1405750e0
 *   0x14057073d sub_1403963c0
 *   0x140570750 sub_140324820
 *   0x14057076a sub_1405750e0
 *   0x14057078d sub_1403963c0
 *   0x1405707a0 sub_140324820
 *   0x1405707ba sub_1405750e0
 *   0x1405707dd sub_1403963c0
 *   0x1405707f0 sub_140324820
 *   0x14057080a sub_1405750e0
 *   0x14057082d sub_1403963c0
 *   0x140570840 sub_140324820
 *   0x14057085a sub_1405750e0
 *   0x14057087d sub_1403963c0
 *   0x140570890 sub_140324820
 *   0x1405708aa sub_1405750e0
 *   0x1405708cd sub_1403963c0
 *   0x1405708e0 sub_140324820
 *   0x1405708fa sub_1405750e0
 *   0x14057091d sub_1403963c0
 *   0x140570930 sub_140324820
 *   0x14057094a sub_1405750e0
 *   0x14057096d sub_1403963c0
 *   0x140570980 sub_140324820
 *   0x14057099a sub_1405750e0
 *   0x1405709bd sub_1403963c0
 *   0x1405709d0 sub_140324820
 *   0x1405709ea sub_1405750e0
 *   0x140570a0d sub_1403963c0
 *   0x140570a20 sub_140324820
 *   0x140570a3a sub_1405750e0
 *   0x140570a5d sub_1403963c0
 *   0x140570a70 sub_140324820
 *   0x140570a8a sub_1405750e0
 *   0x140570aad sub_1403963c0
 *   0x140570ac0 sub_140324820
 *   0x140570ada sub_1405750e0
 *   0x140570afd sub_1403963c0
 *   0x140570b10 sub_140324820
 *   0x140570b2a sub_1405750e0
 *   0x140570b4d sub_1403963c0
 *   0x140570b60 sub_140324820
 *   0x140570b7a sub_1405750e0
 *   0x140570b9d sub_1403963c0
 *   0x140570bb0 sub_140324820
 *   0x140570bca sub_1405750e0
 *   0x140570bed sub_1403963c0
 *   0x140570c00 sub_140324820
 *   0x140570c1a sub_1405750e0
 *   0x140570c3d sub_1403963c0
 *   0x140570c50 sub_140324820
 *   0x140570c6a sub_1405750e0
 *   0x140570c8d sub_1403963c0
 *   0x140570ca0 sub_140324820
 *   0x140570cba sub_1405750e0
 *   0x140570cdd sub_1403963c0
 *   0x140570cf0 sub_140324820
 *   0x140570d0a sub_1405750e0
 *   0x140570d2d sub_1403963c0
 *   0x140570d40 sub_140324820
 *   0x140570d5a sub_1405750e0
 *   0x140570d7d sub_1403963c0
 *   0x140570d90 sub_140324820
 *   0x140570daa sub_1405750e0
 *   0x140570dcd sub_1403963c0
 *   0x140570de0 sub_140324820
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfbe78 u"    %s: %s"
 *   0x141bfbe90 u"TEXTUREGROUP_World"
 *   0x141bfbeb8 u"TEXTUREGROUP_WorldNormalMap"
 *   0x141bfbef0 u"TEXTUREGROUP_WorldSpecular"
 *   0x141bfbf28 u"TEXTUREGROUP_Character"
 *   0x141bfbf60 u"TEXTUREGROUP_CharacterNormalMap"
 *   0x141bfbfa0 u"TEXTUREGROUP_CharacterSpecular"
 *   0x141bfbfe0 u"TEXTUREGROUP_Weapon"
 *   0x141bfc008 u"TEXTUREGROUP_WeaponNormalMap"
 *   0x141bfc048 u"TEXTUREGROUP_WeaponSpecular"
 *   0x141bfc080 u"TEXTUREGROUP_Vehicle"
 *   0x141bfc0b0 u"TEXTUREGROUP_VehicleNormalMap"
 *   0x141bfc0f0 u"TEXTUREGROUP_VehicleSpecular"
 *   0x141bfc130 u"TEXTUREGROUP_Cinematic"
 *   0x141bfc160 u"TEXTUREGROUP_Effects"
 *   0x141bfc190 u"TEXTUREGROUP_EffectsNotFiltered"
 *   (14 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bfe168 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405704b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bfe168; /* likely: a class, its layout is in types.h */

// 0x1405704b0 sub_1405704b0 (2384 bytes)
// likely: that there is no result (heuristic)
void sub_1405704b0(struct class_141bfe168 *this, struct s_1403963c0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1405750e0(this, &local_18, 0);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_World", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    sub_1405750e0(this, &local_18, 1);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_WorldNormalMap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    sub_1405750e0(this, &local_18, 2);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_WorldSpecular", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    sub_1405750e0(this, &local_18, 3);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Character", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    sub_1405750e0(this, &local_18, 4);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_CharacterNormalMap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    sub_1405750e0(this, &local_18, 5);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_CharacterSpecular", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    sub_1405750e0(this, &local_18, 6);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Weapon", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_1405750e0(this, &local_18, 7);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_WeaponNormalMap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    sub_1405750e0(this, &local_18, 8);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_WeaponSpecular", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    sub_1405750e0(this, &local_18, 9);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Vehicle", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    sub_1405750e0(this, &local_18, 10);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_VehicleNormalMap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    sub_1405750e0(this, &local_18, 11);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_VehicleSpecular", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    sub_1405750e0(this, &local_18, 12);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Cinematic", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v13 = local_18;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    sub_1405750e0(this, &local_18, 13);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Effects", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v14 = local_18;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    sub_1405750e0(this, &local_18, 14);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_EffectsNotFiltered", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    sub_1405750e0(this, &local_18, 15);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Skybox", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v16 = local_18;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    sub_1405750e0(this, &local_18, 16);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_UI", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v17 = local_18;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    sub_1405750e0(this, &local_18, 17);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Lightmap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v18 = local_18;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    sub_1405750e0(this, &local_18, 18);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_RenderTarget", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v19 = local_18;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    sub_1405750e0(this, &local_18, 19);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_MobileFlattened", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v20 = local_18;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    sub_1405750e0(this, &local_18, 20);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_ProcBuilding_Face", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v21 = local_18;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    sub_1405750e0(this, &local_18, 21);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_ProcBuilding_LightMap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v22 = local_18;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    sub_1405750e0(this, &local_18, 22);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Shadowmap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v23 = local_18;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    sub_1405750e0(this, &local_18, 23);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_ColorLookupTable", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v24 = local_18;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    sub_1405750e0(this, &local_18, 24);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Terrain_Heightmap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v25 = local_18;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    sub_1405750e0(this, &local_18, 25);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Terrain_Weightmap", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v26 = local_18;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    sub_1405750e0(this, &local_18, 26);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_ImageBasedReflection", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v27 = local_18;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    sub_1405750e0(this, &local_18, 27);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Bokeh", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v28 = local_18;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    sub_1405750e0(this, &local_18, 28);
    sub_1403963c0(a2, u"    %s: %s", u"TEXTUREGROUP_Pitch", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v29 = local_18;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
