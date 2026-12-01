/* class_141ede1f0::vf81 @ 0x140f717d0
 * name: class_141ede1f0::vf81 (vtable); C name class_141ede1f0__vf81
 * 648 bytes, 21 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71806 sub_140f22550
 *   0x140f71a02 sub_140f22230
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ede1f0 (slot 81, overrides class_141eddf40::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: i32@rax class_141ede1f0__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64, f0x78_32, f0x90_64, f0xa0_32, f0xa8_64 */

struct s_140f717d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[1420];
    uint8_t f0x658_8;
    uint8_t _pad_0x659[319];
    uint64_t f0x798_64; /* struct s_140f717d0_34 * */
    uint8_t _pad_0x7a0[124];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
    union { uint32_t f0x820_32; float f0x820_f32; };
    union { uint32_t f0x824_32; float f0x824_f32; };
    union { uint32_t f0x828_32; float f0x828_f32; };
    union { uint32_t f0x82c_32; float f0x82c_f32; };
    uint8_t _pad_0x830[8];
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f717d0_32) == 2108, "");

struct s_140f717d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f717d0_33) == 476, "");

struct s_140f717d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f717d0_34) == 429, "");

// 0x140f717d0 class_141ede1f0__vf81 (648 bytes)
// likely: the result (heuristic)
int32_t class_141ede1f0__vf81(struct class_141ede1f0 *this, int32_t a2)
{
    struct s_140f717d0_32 *v1, *v17;
    uint64_t v2, v4, v8, v9, v12, v20;
    uint32_t v3;
    float v5, v14, v15;
    void *v6, *v13, *v18, *v19;
    int32_t v7, v10, v11, v16;

    v1 = (struct s_140f717d0_32 *)this->f0x40_64;
    v2 = a2;
    if (v1->f0xcb_8 != 1) {
        v3 = 0;
    } else {
        sub_140f22550(v1);
        v4 = v2 * 384 + this->f0xa8_64;
        if (((uint8_t)(*(uint32_u *)(v4 + 28) ^ v1->f0x838_32) & 1) == 0) {
            if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x820_f32 - *(float_u *)(v4 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x81c_f32 - *(float_u *)v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x824_f32 - *(float_u *)(v4 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x828_f32 - *(float_u *)(v4 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x82c_f32 - *(float_u *)(v4 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                v3 = 0;
                                goto L_b12;
                            }
                        }
                    }
                }
            }
        }
        v5 = 1.0f / *(float_u *)(*(uint64_u *)&g_142515720 + 472);
        v6 = (void *)this->f0x70_64;
        v7 = *(uint32_u *)(v6 + (v2 << 2));
        if ((int32_t)this->f0x78_32 < 1) {
            v3 = 1;
        } else {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v6 + v8);
                if (v11 >= v7) {
                    v12 = v9 + this->f0xa8_64;
                    v13 = (void *)(v12 + 28);
                    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v11 - v7))) * v5 / this->f0xa0_f32;
                    *(uint32_u *)v13 = *(uint32_u *)v13 ^ ((*(uint32_u *)v13 ^ v1->f0x838_32) & 1);
                    v15 = 1.0f - f32_min_x86(v14, 1.0f);
                    *(float_u *)(v12 + 4) = v15 * v1->f0x820_f32;
                    *(float_u *)v12 = v15 * v1->f0x81c_f32;
                    *(float_u *)(v12 + 8) = v15 * v1->f0x824_f32;
                    *(float_u *)(v12 + 12) = v15 * v1->f0x828_f32;
                    *(float_u *)(v12 + 16) = v15 * v1->f0x82c_f32;
                    v6 = (void *)this->f0x70_64;
                }
                v16 = v10 + 1;
                v8 = v8 + 4;
                v9 = v9 + 384;
                v10 = v16;
            } while (v10 < (int32_t)this->f0x78_32);
            v3 = 1;
        }
    }
L_b12:
    v17 = (struct s_140f717d0_32 *)this->f0x40_64;
    v18 = (void *)v17 + 1568;
    if ((v17->f0x658_8 & 2) == 0) {
        if (v3 != 0) {
            return 1;
        }
        return 0;
    }
    v19 = (void *)(v2 * 112 + this->f0x90_64);
    if ((*(uint8_t *)(v17->f0x798_64 + 428) & 0x20) == 0) {
        v20 = 1;
    } else {
        v20 = sub_140f22230((void *)v17 + 1408, v19, v18);
    }
    *(uint128_u *)v19 = *(uint128_u *)v18;
    *(uint128_u *)(v19 + 16) = *(uint128_u *)((void *)v17 + 1584);
    *(uint128_u *)(v19 + 32) = *(uint128_u *)((void *)v17 + 1600);
    *(uint128_u *)(v19 + 48) = *(uint128_u *)((void *)v17 + 1616);
    if ((uint32_t)v20 != 0) {
        return 1;
    }
    if (v3 != 0) {
        return 1;
    }
    return 0;
}
