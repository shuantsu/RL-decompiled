/* sub_141108ba0 @ 0x141108ba0
 * 478 bytes, 6 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141108bfa sub_141108d90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141108ba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141106440_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141108ba0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108ba0_1) == 8, "");

struct s_141108ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108ba0_0) == 14, "");

// 0x141108ba0 sub_141108ba0 (478 bytes)
// likely: the result (heuristic)
float sub_141108ba0(struct s_141108ba0_0 *a1, struct s_141108ba0_1 *a2)
{
    float v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v3;
    void *v4, *v6;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a1->f0x8_32 >> 1;
    v4 = (void *)a2 + ((uint64_t)v3 << 3);
    v5 = *(float_u *)v4;
    v6 = v4 + 4;
    v7 = *(float_u *)v6;
    sub_141108d90(__noarg, a2, v3);
    if (!(v1 > 1.5707964f)) {
        v8 = 1.5707964f;
    } else {
        v8 = -4.712389f;
    }
    v9 = v1 + v8;
    v10 = v9 * 1.2732395f - as_f32(as_u32(v9) & 0x7fffffff) * v9 * 0.4052847f;
    v11 = v1 * 1.2732395f - as_f32(as_u32(v1) & 0x7fffffff) * v1 * 0.4052847f;
    a2->f0x0_f32 = ((as_f32(as_u32(v10) & 0x7fffffff) * v10 - v10) * 0.225f + v10) * v2;
    a2->f0x4_f32 = ((as_f32(as_u32(v11) & 0x7fffffff) * v11 - v11) * 0.225f + v11) * v2;
    if (v7 > 1.5707964f) {
        v12 = -4.712389f;
    } else {
        v12 = 1.5707964f;
    }
    v13 = v12 + v7;
    v14 = v13 * 1.2732395f - as_f32(as_u32(v13) & 0x7fffffff) * v13 * 0.4052847f;
    v15 = as_f32((uint32_t)((uint128_t)as_u32(v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v7 * 0.4052847f;
    v16 = v7 * 1.2732395f - v15;
    *(float_u *)v4 = ((as_f32(as_u32(v14) & 0x7fffffff) * v14 - v14) * 0.225f + v14) * v5;
    *(float_u *)v6 = ((as_f32(as_u32(v16) & 0x7fffffff) * v16 - v16) * 0.225f + v16) * v5;
    a1->f0xd_8 = 0;
    return v15;
}
