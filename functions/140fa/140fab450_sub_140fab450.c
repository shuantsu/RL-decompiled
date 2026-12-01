/* sub_140fab450 @ 0x140fab450
 * 714 bytes, 28 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 21 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140fab450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fab450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fab450_1) == 52, "");

struct s_140fab450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[24];
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fab450_0) == 160, "");

// 0x140fab450 sub_140fab450 (714 bytes)
// likely: the result (heuristic)
uint128_t sub_140fab450(struct s_140fab450_0 *a1, struct s_140fab450_1 *a2, void *a3, void *a4)
{
    uint128_t xmm0; // = xmm0 at entry
    float v1, v2, v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v18, v19;
    uint64_t v5, v6;
    uint128_t v9, v16;
    uint32_t v17;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a1->f0x98_64 == 0) {
        v1 = a2->f0x30_f32;
    } else {
        xmm0 = (uint128_t)as_u64(a2->f0x28_f64 - a1->f0x88_f64);
        v2 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x20_f64 - a1->f0x80_f64)));
        v3 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x18_f64 - a1->f0x78_f64)));
        v4 = as_f32((uint32_t)v_fconvert64to32x2(xmm0));
        v1 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    }
    if (!(v1 > 0.0f)) {
        return xmm0;
    }
    v5 = v_fconvert64to32x2((uint128_t)as_u64(a2->f0x18_f64 - a1->f0x78_f64));
    v6 = v_fconvert64to32x2((uint128_t)as_u64(a2->f0x20_f64 - a1->f0x80_f64));
    v7 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x28_f64 - a1->f0x88_f64)));
    v8 = as_f32((uint32_t)v5) * a1->f0x48_f32;
    v9 = insert128((uint128_t)v5, as_u32(v8), 0, 32);
    v10 = as_f32((uint32_t)v6) * a1->f0x40_f32 + as_f32((uint32_t)v5) * a1->f0x3c_f32 + v7 * a1->f0x44_f32;
    v11 = as_f32((uint32_t)v6) * a1->f0x58_f32 + as_f32((uint32_t)v5) * a1->f0x54_f32 + v7 * a1->f0x5c_f32;
    v12 = as_f32((uint32_t)v6) * a1->f0x4c_f32 + v8 + v7 * a1->f0x50_f32;
    if (f32_lessgreater(v11, 0.0f)) {
        v13 = v10 / v11;
        if (as_f32(as_u32(v13) & 0x7fffffff) >= 1.0f) {
            v14 = 1.5707964f - v13 / (v13 * v13 + 0.28f);
            if (!(v10 >= 0.0f)) {
                v14 = v14 - 3.1415927f;
            }
        } else {
            v14 = v13 / (v13 * 0.28f * v13 + 1.0f);
            if (!(v11 >= 0.0f)) {
                if (!(v10 >= 0.0f)) {
                    v14 = v14 - 3.1415927f;
                } else {
                    v14 = v14 + 3.1415927f;
                }
            }
        }
        v15 = v12 / v1;
        *(float_u *)a3 = v14;
        if (!(v15 >= -1.0f)) {
            v16 = 0xbf800000;
        } else {
            v16 = insert128((uint128_t)v6, as_u32(f32_min_x86(v15, 1.0f)), 0, 32);
        }
    } else {
        if (!f32_lessgreater(v10, 0.0f)) {
            *(uint32_u *)a3 = 0;
            if (!f32_lessgreater(v12, 0.0f)) {
                *(uint32_u *)a4 = 0;
                return v9;
            }
            if (!(v12 > 0.0f)) {
                *(uint32_u *)a4 = 0xbfc90fdb;
                return v9;
            }
            *(uint32_u *)a4 = 0x3fc90fdb;
            return v9;
        }
        if (!(v10 > 0.0f)) {
            v17 = 0xbfc90fdb;
        } else {
            v17 = 0x3fc90fdb;
        }
        v18 = v12 / v1;
        *(uint32_u *)a3 = v17;
        if (!(v18 >= -1.0f)) {
            v16 = 0xbf800000;
        } else {
            v16 = insert128((uint128_t)v6, as_u32(f32_min_x86(v18, 1.0f)), 0, 32);
        }
    }
    xmm0 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = (((((as_f32((uint32_t)xmm0) * 84.31466f - 242.71996f) * as_f32((uint32_t)xmm0) + 262.81305f) * as_f32((uint32_t)xmm0) - 131.11235f) * as_f32((uint32_t)xmm0) + 29.66154f) * as_f32((uint32_t)xmm0) - 1.4518384f) * as_f32((uint32_t)xmm0) + 0.0328437f;
    if (!(as_f32((uint32_t)v16) >= 0.0f)) {
        v19 = as_f32(as_u32(v19) ^ 0x80000000);
    }
    *(float_u *)a4 = v19;
    return xmm0;
}
