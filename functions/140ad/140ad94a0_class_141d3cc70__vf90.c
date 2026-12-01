/* class_141d3cc70::vf90 @ 0x140ad94a0
 * name: class_141d3cc70::vf90 (vtable); C name class_141d3cc70__vf90
 * 491 bytes, 20 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad94e0 sub_14038f5c0
 *   0x140ad9554 class_141b5e8a8::class_141b5e8a8
 *   0x140ad957b sub_1403ad9a0
 *   0x140ad9587 sub_1403ae6f0
 *   0x140ad959a sub_1406cab80
 *   0x140ad95a8 sub_14033a060
 *   0x140ad9606 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d37f62 u"ParticleModuleSpawn"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508b88 g_142508b88 read|write 8
 * class: class_141d3cc70 (slot 90, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 90 of 0x141d3cc70 vtable_141d3cc70 [code]
 * interface:
 *   signature: i32@rax class_141d3cc70__vf90(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad94a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ad94a0_32 * */
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad94a0_1) == 220, "");

struct class_141d3cc70; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xd0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ad94a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ad94a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad94a0_32) == 136, "");

// 0x140ad94a0 class_141d3cc70__vf90 (491 bytes)
// likely: the result (heuristic)
int32_t class_141d3cc70__vf90(struct class_141d3cc70 *this, struct s_140ad94a0_1 *a2, uint128_t a3)
{
    void *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4, v7, v9, v10;
    struct s_140ad94a0_32 *v5;
    bool v6;
    int32_t v8, v11, v12;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_142508b88;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 224, 0, 0, u"ParticleModuleSpawn", u"Engine", u"Engine", 0x408408400004000, class_141d3cc70__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142508b88 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_142508b88;
        }
        sub_14033a060(sub_1406cab80(), v3, v4);
        v1 = *(ptr_u *)&g_142508b88;
        if (v1 == NULL) goto L_b13;
    }
    v5 = (struct s_140ad94a0_32 *)a2->f0x50_64;
    if (v5 == NULL) {
        return 0;
    }
    while (v5 != v1) {
        v5 = (struct s_140ad94a0_32 *)v5->f0x80_64;
        if (v5 == NULL) {
            return 0;
        }
    }
L_b13:
    v6 = (uint32_t)this->vt->vf91(this, this->f0x98_64, a2->f0x98_64, a3) /* likely */ != 0;
    if ((int32_t)a2->f0xd8_32 < 1) {
        return (uint32_t)v6;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 + a2->f0xd0_64;
        v10 = v7 + this->f0xd0_64;
        *(uint32_u *)(v10 + 8) = *(uint32_u *)(v9 + 8);
        if (*(int32_u *)v10 < 1) goto continue_b18;
        v11 = f32_to_i32_trunc(as_f32((uint32_t)a3) / 100.0f * as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v9)));
        *(uint32_u *)v10 = v11;
        if (v11 == 0) {
            *(uint32_u *)v10 = 1;
        }
    continue_b18:
        v12 = v8 + 1;
        v7 = v7 + 12;
        v8 = v12;
    } while (v8 < (int32_t)a2->f0xd8_32);
    return (uint32_t)v6;
}
