/* sub_140900c30 @ 0x140900c30
 * 449 bytes, 16 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900cf1 sqrt (import)
 *   0x140900d43 sqrt (import)
 *   0x140900d97 sqrt (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140900c30(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140900c30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900c30_1) == 12, "");

struct s_140900c30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900c30_0) == 44, "");

// 0x140900c30 sub_140900c30 (449 bytes)
// likely: the result (heuristic)
struct s_140900c30_1 *sub_140900c30(struct s_140900c30_0 *a1, struct s_140900c30_1 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v22, v23, v24, v25, v28,
        v29, v30, v31;
    uint128_t v13, v14, v20, v26;
    double v15, v21, v27;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x20_f32;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x18_f32;
    v7 = v5 * v5 + v1 * v1 + v2 * v2;
    v8 = a1->f0x14_f32;
    v9 = a1->f0x24_f32;
    v10 = v4 * v4 + v8 * v8 + v6 * v6;
    v11 = a1->f0x28_f32;
    v12 = v3 * v3 + v9 * v9 + v11 * v11;
    if (!(v7 > a3)) {
        v13 = (uint128_t)as_u32(v7);
    } else {
        v14 = v_fconvert32to64x2((uint64_t)as_u32(v7));
        if (0.0 > as_f64((uint64_t)v14)) {
            v15 = as_f64((uint64_t)sqrt(v14, v14, v7) /* likely */);
        } else {
            v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
        }
        v16 = (float)v15;
        a2->f0x0_f32 = v16;
        v17 = 1.0f / v16;
        v18 = v17 * a1->f0x4_f32;
        v19 = v17 * a1->f0x8_f32;
        a1->f0x0_f32 = v17 * a1->f0x0_f32;
        a1->f0x4_f32 = v18;
        a1->f0x8_f32 = v19;
        v13 = insert128(0x3f800000, as_u32(v19), 0, 32);
    }
    if (v10 > a3) {
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v10));
        if (0.0 > as_f64((uint64_t)v20)) {
            v21 = as_f64((uint64_t)sqrt(v20, v20, v13) /* likely */);
        } else {
            v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v22 = (float)v21;
        a2->f0x4_f32 = v22;
        v23 = 1.0f / v22;
        v24 = v23 * a1->f0x14_f32;
        v25 = v23 * a1->f0x18_f32;
        a1->f0x10_f32 = v23 * a1->f0x10_f32;
        a1->f0x14_f32 = v24;
        a1->f0x18_f32 = v25;
        v13 = insert128(0x3f800000, as_u32(v25), 0, 32);
    }
    if (!(v12 > a3)) {
        return a2;
    }
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    if (0.0 > as_f64((uint64_t)v26)) {
        v27 = as_f64((uint64_t)sqrt(v26, v26, v13) /* likely */);
    } else {
        v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
    }
    v28 = (float)v27;
    a2->f0x8_f32 = v28;
    v29 = 1.0f / v28;
    v30 = v29 * a1->f0x24_f32;
    v31 = v29 * a1->f0x28_f32;
    a1->f0x20_f32 = v29 * a1->f0x20_f32;
    a1->f0x24_f32 = v30;
    a1->f0x28_f32 = v31;
    return a2;
}
