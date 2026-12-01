/* sub_14054b070 @ 0x14054b070
 * 535 bytes, 14 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054b128 sqrt (import)
 *   0x14054b154 powf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14054b070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b070_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14054b070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[32];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b070_0) == 72, "");

struct s_14054b070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[756];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b070_1) == 972, "");

// 0x14054b070 sub_14054b070 (535 bytes)
// likely: the result (heuristic)
float sub_14054b070(struct s_14054b070_0 *a1, struct s_14054b070_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v12, v13, v14, v15;
    uint128_t v8, v9, v11;
    double v10;

    v1 = a1->f0xc_f32 - a2->f0x3c4_f32;
    v2 = a1->f0x10_f32 - a2->f0x3c8_f32;
    v3 = a2->f0xa8_f32;
    v4 = a1->f0x8_f32 - a2->f0x3c0_f32;
    v5 = a2->f0xb8_f32;
    v6 = a2->f0xc8_f32;
    v7 = v1 * v1 + v4 * v4 + v2 * v2;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        sqrt(v8, /*out xmm0*/ &v9) /* likely */;
        v10 = as_f64((uint64_t)v9);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v8));
    }
    v11 = powf(insert128(0x3f800000, as_u32(1.0f - f32_min_x86((float)v10 / a1->f0x40_f32, 1.0f)), 0, 32), a1->f0x44_32) /* likely */;
    v12 = v5 * v5 + v3 * v3 + v6 * v6;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v5 = v13 * v5;
            v3 = v13 * v3;
            v6 = v13 * v6;
        } else {
            v5 = 0.0f;
            v3 = 0.0f;
            v6 = 0.0f;
        }
    }
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v14 = 1.0f / f32_sqrt(v7);
            v15 = v14 * v1;
            v4 = v14 * v4;
            v2 = v14 * v2;
        } else {
            v15 = 0.0f;
            v4 = 0.0f;
            v2 = 0.0f;
        }
    } else {
        v15 = v1;
    }
    return f32_max_x86(v15 * v5 + v3 * v4 + v2 * v6, 0.0f) * (as_f32((uint32_t)v11) * a1->f0x34_f32);
}
