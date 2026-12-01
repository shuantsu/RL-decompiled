/* sub_140388610 @ 0x140388610
 * 205 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140388639 atan2f (import)
 *   0x140388684 sqrt (import)
 *   0x140388695 atan2f (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140388610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140388610_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388610_1) == 12, "");

struct s_140388610_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388610_0) == 12, "");

// 0x140388610 sub_140388610 (205 bytes)
// likely: the result (heuristic)
struct s_140388610_1 *sub_140388610(struct s_140388610_0 *a1, struct s_140388610_1 *a2)
{
    float v1, v2, v3, v7, v8;
    uint128_t v4, v5;
    double v6;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32;
    v3 = as_f32((uint32_t)atan2f(v1, v2) /* likely */) * 65535.0f / 6.2831855f;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v2 * v2 + v1 * v1));
    a2->f0x4_32 = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
    if (0.0 > as_f64((uint64_t)v4)) {
        sqrt(v4, /*out xmm0*/ &v5) /* likely */;
        v6 = as_f64((uint64_t)v5);
    } else {
        v6 = as_f64((uint64_t)v_fsqrt64x2(v4));
    }
    v7 = as_f32((uint32_t)atan2f(a1->f0x8_32, (float)v6) /* likely */) * 65535.0f;
    a2->f0x8_32 = 0;
    v8 = v7 / 6.2831855f;
    a2->f0x0_32 = (int32_t)f32_to_i32_nearest(v8 + v8 + 0.5f) >> 1;
    return a2;
}
