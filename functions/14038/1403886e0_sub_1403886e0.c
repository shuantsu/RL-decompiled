/* sub_1403886e0 @ 0x1403886e0
 * 464 bytes, 4 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140388757 atan2f (import)
 *   0x140388793 sqrt (import)
 *   0x1403887a4 atan2f (import)
 *   0x1403887fb sub_14036c520
 *   0x14038884e atan2f (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_1403886e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1403886e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403886e0_0) == 44, "");

struct s_1403886e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403886e0_1) == 12, "");

// 0x1403886e0 sub_1403886e0 (464 bytes)
// likely: the result (heuristic)
struct s_1403886e0_1 *sub_1403886e0(struct s_1403886e0_0 *a1, struct s_1403886e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v12;
    uint128_t v7, v8;
    double v9;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x24_f32;
    v4 = a1->f0x20_f32;
    v5 = a1->f0x28_f32;
    shadow_0 = a1->f0x18_32;
    v6 = as_f32((uint32_t)atan2f(v2, v1) /* likely */) * 32768.0f / 3.1415927f;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v2 * v2 + v1 * v1));
    if (0.0 > as_f64((uint64_t)v7)) {
        sqrt(v7, /*out xmm0*/ &v8) /* likely */;
        v9 = as_f64((uint64_t)v8);
    } else {
        v9 = as_f64((uint64_t)v_fsqrt64x2(v7));
    }
    v10 = as_f32((uint32_t)atan2f(a1->f0x8_32, (float)v9) /* likely */) * 32768.0f;
    a2->f0x8_32 = 0;
    v11 = v10 / 3.1415927f;
    a2->f0x0_32 = (int32_t)f32_to_i32_nearest(v11 + v11 + 0.5f) >> 1;
    a2->f0x4_32 = (int32_t)f32_to_i32_nearest(v6 + v6 + 0.5f) >> 1;
    sub_14036c520(local_c8, a2, &g_1423e7980);
    v12 = as_f32((uint32_t)atan2f(v3 * as_f32(local_b4) + v4 * as_f32(local_b8) + v5 * as_f32(local_b0), a2, &g_1423e7980) /* likely */) * 32768.0f / 3.1415927f;
    a2->f0x8_32 = (int32_t)f32_to_i32_nearest(v12 + v12 + 0.5f) >> 1;
    return a2;
}
