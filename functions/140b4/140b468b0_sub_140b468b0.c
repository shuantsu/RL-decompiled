/* sub_140b468b0 @ 0x140b468b0
 * 899 bytes, 41 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46982 sub_14038f5c0
 *   0x140b469f0 class_141b5e8a8::class_141b5e8a8
 *   0x140b46a17 sub_1403ad9a0
 *   0x140b46a23 sub_1403ae6f0
 *   0x140b46a45 sub_1405b61e0
 *   0x140b46a51 sub_1405ba710
 *   0x140b46a63 sub_14033a060
 *   0x140b46ae3 sub_14058f990
 *   0x140b46aef sub_140593970
 *   0x140b46b16 sub_14058f990
 *   0x140b46b22 sub_140593970
 *   0x140b46b46 sub_14058f990
 *   0x140b46b52 sub_140593970
 *   0x140b46b76 sub_14058f990
 *   0x140b46b82 sub_140593970
 *   0x140b46bb2 sub_1403c39d0
 *   0x140b46bcb sub_14058f990
 *   0x140b46bd7 sub_140593970
 *   0x140b46c01 sub_1403c39d0
 * structure: 23 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d51802 u"FluidInfluenceActor"
 *   0x141d51888 u"EditorResources.S_FluidFlow"
 *   0x141d518c0 u"EditorResources.S_FluidRaindrops"
 *   0x141d51908 u"EditorResources.S_FluidSurfOsc"
 *   0x141d51948 u"EditorResources.S_FluidSphere"
 *   0x141d51988 u"EditorResources.S_FluidSurfOsc"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x142509498 g_142509498 read|write 8
 * interface:
 *   signature: void sub_140b468b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x268_8, f0x274_32, f0x28c_32, f0x294_32, f0x2a8_32, f0x2ac_32, f0x2b4_64 */

struct s_140b468b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b468b0_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_140b468b0_34 * */
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b468b0_32) == 640, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b468b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b468b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b468b0_33) == 136, "");

struct s_140b468b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b468b0_34) == 608, "");

// 0x140b468b0 sub_140b468b0 (899 bytes)
// likely: that there is no result (heuristic)
void sub_140b468b0(struct class_141d54898 *a1, uint32_t a2)
{
    int32_t v1;
    float v2, v3, v4;
    struct s_140b468b0_32 *v5;
    void *v6, *v10, *v14;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    uint64_t v9, v13, v15, v16;
    struct s_140b468b0_33 *v11;
    uint8_t v12;

    a1->f0x274_f32 = f32_max_x86(a1->f0x274_f32, 0.0f);
    v1 = a1->f0x294_32;
    a1->f0x294_32 = v1 > 0 ? v1 : 1;
    a1->f0x28c_f32 = f32_max_x86(a1->f0x28c_f32, 0.0001f);
    v2 = f32_max_x86(a1->f0x2a8_f32, 0.0001f);
    a1->f0x2a8_f32 = v2;
    v3 = a1->f0x2ac_f32;
    if (0.0001f > v3) {
        v4 = 0.0001f;
    } else {
        v4 = f32_min_x86(v3, v2);
    }
    a1->f0x2ac_f32 = v4;
    a1->f0x2b4_64 = 0;
    if (a2 == 0) {
        return;
    }
    v5 = (struct s_140b468b0_32 *)a1->f0x40_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)&g_142509498;
    if (v6 == NULL) {
        v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 648, 0, 0, u"FluidInfluenceActor", u"Engine", u"Engine", 0x408408400004000, class_141baeaf0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142509498 = v8;
        v9 = *(uint64_u *)&g_142471e78;
        if (v9 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v9 = *(uint64_u *)&g_142471e78;
            v8 = *(ptr_u *)&g_142509498;
        }
        v10 = *(ptr_u *)&g_1424f7ea8;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v10 = *(ptr_u *)&g_1424f7ea8;
        }
        sub_14033a060(v10, v8, v9);
        v6 = *(ptr_u *)&g_142509498;
        if (v6 == NULL) goto L_b17;
    }
    v11 = (struct s_140b468b0_33 *)v5->f0x50_64;
    if (v11 == NULL) {
        return;
    }
    while (v11 != v6) {
        v11 = (struct s_140b468b0_33 *)v11->f0x80_64;
        if (v11 == NULL) {
            return;
        }
    }
L_b17:
    if (v5->f0x270_64 == 0 || v5->f0x278_64 != (uint64_t)a1) {
        return;
    }
    v12 = a1->f0x268_8;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_1424f7a50;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v13 = *(uint64_u *)&g_1424f7a50;
        }
        v14 = (void *)u"EditorResources.S_FluidFlow";
    } else if (v12 == 1) {
        v13 = *(uint64_u *)&g_1424f7a50;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v13 = *(uint64_u *)&g_1424f7a50;
        }
        v14 = (void *)u"EditorResources.S_FluidRaindrops";
    } else if (v12 == 2) {
        v13 = *(uint64_u *)&g_1424f7a50;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v13 = *(uint64_u *)&g_1424f7a50;
        }
        v14 = (void *)u"EditorResources.S_FluidSurfOsc";
    } else {
        if (v12 != 3) goto L_b36;
        v13 = *(uint64_u *)&g_1424f7a50;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v13 = *(uint64_u *)&g_1424f7a50;
        }
        v14 = (void *)u"EditorResources.S_FluidSphere";
    }
    v15 = sub_1403c39d0(v13, 0, v14, 0, 0, 0, 1) /* likely */;
    if (v15 != 0) {
        *(uint64_u *)(v5->f0x270_64 + 600) = v15;
        return;
    }
L_b36:
    v16 = *(uint64_u *)&g_1424f7a50;
    if (v16 == 0) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v16 = *(uint64_u *)&g_1424f7a50;
    }
    v15 = sub_1403c39d0(v16, 0, u"EditorResources.S_FluidSurfOsc", 0, 0, 0, 1) /* likely */;
    if (v15 != 0) {
        *(uint64_u *)(v5->f0x270_64 + 600) = v15;
    }
    return;
}
