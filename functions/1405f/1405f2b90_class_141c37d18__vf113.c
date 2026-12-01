/* class_141c37d18::vf113 @ 0x1405f2b90
 * name: class_141c37d18::vf113 (vtable); C name class_141c37d18__vf113
 * 701 bytes, 30 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2c0c sub_1405fd0e0
 *   0x1405f2c4a sub_1405ef820
 *   0x1405f2ca5 sub_14038f5c0
 *   0x1405f2d05 class_141b5e8a8::class_141b5e8a8
 *   0x1405f2d2c sub_1403ad9a0
 *   0x1405f2d38 sub_1403ae6f0
 *   0x1405f2d4b sub_140601100
 *   0x1405f2d59 sub_14033a060
 *   0x1405f2df1 sub_1405fd0e0
 *   0x1405f2e17 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c2c0e2 u"AnimNodeBlendByProperty"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fa0a8 g_1424fa0a8 read|write 8
 * class: class_141c37d18 (slot 113, overrides class_141c36d18::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: void class_141c37d18__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x138_32, f0x15c_32, f0x164_32, f0x170_64, f0x178_8 */

struct s_1405f2b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2b90_32) == 672, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f2b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f2b90_34 * */
    uint8_t _pad_0x58[224];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[32];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[4];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2b90_33) == 377, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405f2b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f2b90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2b90_34) == 136, "");

// 0x1405f2b90 class_141c37d18__vf113 (701 bytes)
// likely: that there is no result (heuristic)
void class_141c37d18__vf113(struct class_141c37d18 *this, uint64_t a2, uint64_t a3, float a4)
{
    int32_t v1, v6, v13, v16;
    float v2, v14;
    uint32_t v3, v15;
    struct s_1405f2b90_32 *v4;
    uint64_t v5, v10, v17;
    struct s_1405f2b90_33 *v7;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    void *v11;
    struct s_1405f2b90_34 *v12;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x164_f32 = a4;
    v1 = this->f0x138_32;
    if (v1 >= 1) {
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 - 1))) * a4;
        v3 = (int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1;
        if (this->f0x15c_32 != v3) {
            sub_1405fd0e0(this, v3, 0.1f);
        }
    }
    if ((this->f0x178_8 & 8) == 0) {
        return;
    }
    v4 = (struct s_1405f2b90_32 *)this->f0x88_64;
    if (v4 == NULL) {
        return;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    sub_1405ef820(v4->f0x298_64, &local_68, 0);
    if (*(int32_u *)local_60 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + local_68);
            if (v7 == NULL) goto continue_b26;
            if (*(uint64_u *)&g_1424fa0a8 == 0) {
                v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_0 = (uint64_t)v8;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 448, 0, 0, u"AnimNodeBlendByProperty", u"Engine", u"Engine", 0x408408400004000, class_141c37d18__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fa0a8 = v9;
                v10 = *(uint64_u *)&g_142471e78;
                if (v10 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(uint64_u *)&g_142471e78;
                    v9 = *(ptr_u *)&g_1424fa0a8;
                }
                sub_14033a060(sub_140601100(), v9, v10);
            }
            v11 = *(ptr_u *)&g_1424fa0a8;
            if (v11 != NULL) {
                v12 = (struct s_1405f2b90_34 *)v7->f0x50_64;
                if (v12 == NULL) goto continue_b26;
                while (v12 != v11) {
                    v12 = (struct s_1405f2b90_34 *)v12->f0x80_64;
                    if (v12 == NULL) goto continue_b26;
                }
            }
            if ((v7->f0x178_8 & 8) == 0) goto continue_b26;
            if (v7->f0x170_64 != this->f0x170_64) goto continue_b26;
            v13 = v7->f0x138_32;
            if ((uint32_t)v13 != this->f0x138_32) goto continue_b26;
            v7->f0x164_f32 = a4;
            if (v13 < 1) goto continue_b26;
            v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v13 - 1))) * a4;
            v15 = (int32_t)f32_to_i32_nearest(v14 + v14 + 0.5f) >> 1;
            if (v7->f0x15c_32 != v15) {
                sub_1405fd0e0(v7, v15, 0.1f);
            }
        continue_b26:
            v16 = v6 + 1;
            v5 = v5 + 8;
            v6 = v16;
        } while (v6 < *(int32_u *)local_60);
    }
    *(uint64_u *)local_60 = 0;
    v17 = local_68;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
