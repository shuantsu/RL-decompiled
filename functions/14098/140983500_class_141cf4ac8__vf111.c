/* class_141cf4ac8::vf111 @ 0x140983500
 * name: class_141cf4ac8::vf111 (vtable); C name class_141cf4ac8__vf111
 * 1193 bytes, 25 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140983549 class_141b7eaa0::vf111
 *   0x140983562 sub_14047d910
 *   0x140983594 sub_14047d910
 *   0x140983696 sqrt (import)
 *   0x1409836ac sub_14047d910
 *   0x1409836be sub_14038bf60
 *   0x140983825 (indirect)
 *   0x14098387c sub_140966180
 *   0x140983915 (indirect)
 *   0x140983941 sub_140324820
 *   0x140983957 sub_140324820
 *   0x140983964 sub_1404a94a0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141cf5800 g_141cf5800 addr|stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf4ac8 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141cf4ac8 vtable_141cf4ac8 [code]
 * interface:
 *   signature: void class_141cf4ac8__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cf4ac8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x270_32, f0x274_32, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x294_8, f0x294_32, f0x298_32 */

struct s_140983500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983500_32) == 44, "");

struct s_140983500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983500_33) == 44, "");

struct s_14038bf60_2; /* likely: accessed elsewhere (types.h) */

struct s_140983500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983500_34) == 28, "");

struct s_140983500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983500_35) == 432, "");

struct s_140983500_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[385];
    uint8_t f0x189_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983500_36) == 394, "");

// 0x140983500 class_141cf4ac8__vf111 (1193 bytes)
// likely: that there is no result (heuristic)
void class_141cf4ac8__vf111(struct class_141cf4ac8 *this)
{
    struct s_140983500_32 *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v29,
        v39, v40, v41;
    struct s_140983500_33 *v6;
    uint128_t v19;
    double v20;
    struct s_140983500_34 *v21;
    uint32_t v22, v38;
    uint64_t v23, v32, v37;
    void *v24, *v25, *v31;
    int32_t v30, v33, v34, v42;
    struct s_140983500_36 *v35;
    uint8_t v36;
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[64];

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((this->f0x294_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140983500_32 *)sub_14047d910(this, local_c8);
    v2 = this->f0x28c_f32;
    v3 = v2 * v1->f0x28_f32;
    v4 = v2 * v1->f0x24_f32;
    v5 = v2 * v1->f0x20_f32;
    v6 = (struct s_140983500_33 *)sub_14047d910(this, local_c8);
    v7 = this->f0x290_f32;
    v8 = v7 * v6->f0x20_f32 + this->f0x90_f32 - v5 * 0.5f;
    v9 = v7 * v6->f0x24_f32 + this->f0x94_f32 - v4 * 0.5f;
    v10 = v7 * v6->f0x28_f32 + this->f0x98_f32 - v3 * 0.5f;
    v11 = f32_max_x86(this->f0x284_f32, this->f0x288_f32);
    v12 = v2 * 0.5f;
    v13 = 0.0f - v11;
    v14 = v7 - v12;
    v15 = (v12 + v7 - v14) * 0.5f;
    v16 = (v11 + 0.0f - v13) * 0.5f;
    *(float_u *)&local_178[12] = v16;
    *(float_u *)local_168 = v16;
    *(float_u *)&local_168[4] = v15;
    v17 = v13 + v16;
    *(float_u *)local_178 = v17;
    *(float_u *)&local_178[4] = v17;
    *(float_u *)&local_178[8] = v15 + v14;
    v18 = v16 * v16;
    v19 = v_fconvert32to64x2((uint64_t)as_u32(v18 + v18 + v15 * v15));
    if (0.0 > as_f64((uint64_t)v19)) {
        v20 = as_f64((uint64_t)sqrt(v19, v19, v17, v7) /* likely */);
    } else {
        v20 = as_f64((uint64_t)v_fsqrt64x2(v19));
    }
    local_160 = as_u32((float)v20);
    v21 = (struct s_140983500_34 *)sub_14038bf60(local_178, &local_148, sub_14047d910(this, local_c8));
    *(uint128_u *)local_178 = *(uint128_u *)v21;
    *(uint64_u *)local_168 = v21->f0x10_64;
    local_160 = v21->f0x18_32;
    v22 = this->f0x294_32;
    local_128 = (uint64_t)&g_141cf5800;
    local_120 = as_u32(v8);
    local_11c = as_u32(v9);
    local_118 = as_u32(v10);
    local_114 = as_u32(v5);
    local_110 = as_u32(v4);
    local_10c = as_u32(v3);
    local_108 = this->f0x284_32;
    local_104 = this->f0x270_32;
    local_100 = this->f0x274_32;
    local_fc = this->f0x278_32;
    local_f8 = this->f0x280_32;
    local_f4 = this->f0x288_32;
    local_f0 = this->f0x27c_32;
    local_ec = ~(v22 >> 4) & 1;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    if (((uint8_t)v22 & 0xa) == 0) {
        v23 = 0;
    } else {
        local_158 = 0;
        *(uint64_u *)local_150 = 0;
        v24 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
        v25 = *(ptr_u *)v24;
        v26 = *(float_u *)local_178;
        local_148 = as_u32(v26 - *(float_u *)&local_178[12]);
        v27 = *(float_u *)&local_178[4];
        local_144 = as_u32(v27 - *(float_u *)local_168);
        v28 = *(float_u *)&local_178[8];
        local_140 = as_u32(v28 - *(float_u *)&local_168[4]);
        local_13c = as_u32(v26 + *(float_u *)&local_178[12]);
        local_138 = as_u32(v27 + *(float_u *)local_168);
        v29 = v28 + *(float_u *)&local_168[4];
        local_134 = as_u32(v29);
        local_130 = 1;
        VTCALL(v25, 12)(v24, &local_148, &local_158, v29) /* likely */;
        v30 = *(uint32_u *)local_150;
        v31 = (void *)local_158;
        if (v30 >= 1) {
            v32 = 0;
            v33 = 0;
            v34 = v30;
            do {
                v35 = *(ptr_u *)(v31 + v32);
                if (v35 == NULL) goto continue_b17;
                v36 = this->f0x294_32;
                if ((v36 & 2) == 0) {
                    v37 = 0;
                } else if ((this->f0x298_32 & 0x800) != 0) {
                    v37 = 1;
                } else {
                    v37 = 0;
                }
                if ((v36 & 8) == 0) {
                    v38 = 0;
                } else if ((uint32_t)sub_140966180(v35->f0x189_8, (void *)this + 664) != 0) {
                    v38 = 1;
                } else {
                    v38 = 0;
                }
                if ((uint32_t)v37 != 0 || v38 != 0) {
                    v39 = *(float_u *)local_178;
                    local_148 = as_u32(v39 - *(float_u *)&local_178[12]);
                    v40 = *(float_u *)&local_178[4];
                    local_144 = as_u32(v40 - *(float_u *)local_168);
                    v41 = *(float_u *)&local_178[8];
                    local_140 = as_u32(v41 - *(float_u *)&local_168[4]);
                    local_13c = as_u32(v39 + *(float_u *)&local_178[12]);
                    local_138 = as_u32(v40 + *(float_u *)local_168);
                    local_134 = as_u32(v41 + *(float_u *)&local_168[4]);
                    local_130 = 1;
                    VCALL(v35, 114)(v35, &local_128, &local_148, v37, v38) /* likely */;
                    v34 = *(uint32_u *)local_150;
                    v31 = (void *)local_158;
                }
            continue_b17:
                v42 = v33 + 1;
                v32 = v32 + 8;
                v33 = v42;
            } while (v33 < v34);
        }
        *(uint64_u *)local_150 = 0;
        if (v31 != NULL) {
            sub_140324820(v31) /* likely */;
        }
        v23 = local_d8;
    }
    local_d0 = 0;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_d8 = 0;
    }
    sub_1404a94a0(&local_e8);
    return;
}
