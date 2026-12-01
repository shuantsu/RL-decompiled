/* sub_140964d80 @ 0x140964d80
 * 577 bytes, 1 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140964f7c sub_14038bc00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140964d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140964d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140964d80_0) == 76, "");

struct s_14038bc00_1; /* likely: accessed elsewhere (types.h) */

// 0x140964d80 sub_140964d80 (577 bytes)
// likely: the result (heuristic)
struct s_14038bc00_1 *sub_140964d80(struct s_140964d80_0 *a1, struct s_14038bc00_1 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14;
    float v9, v10, v15, v16, v17, v18;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)((void *)a1 + 16);
    v3 = *(uint128_u *)((void *)a1 + 48);
    *(uint128_u *)local_a8 = v3;
    v4 = *(uint128_u *)((void *)a1 + 32);
    v5 = *(uint128_u *)(a3 + 16);
    v6 = *(uint128_u *)a3;
    v7 = *(uint128_u *)(a3 + 32);
    v8 = *(uint128_u *)(a3 + 48);
    v9 = *(float_u *)&local_a8[4] * a4;
    v10 = *(float_u *)&local_a8[8] * a4;
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v6)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v8));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v6)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v8));
    v11 = insert128(*(uint128_u *)local_a8, as_u32(as_f32((uint32_t)v3) * a4), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v9), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v10), 0, 32);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), v6)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v8));
    v15 = a4 * 0.5f;
    local_e0 = 1;
    v16 = v15 * a1->f0x40_f32;
    local_ec = as_u32(v16);
    v17 = v15 * a1->f0x44_f32;
    v18 = v15 * a1->f0x48_f32;
    *(uint128_u *)local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v6)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v8));
    local_e8 = as_u32(v17);
    local_f8 = as_u32(v16) ^ 0x80000000;
    local_e4 = as_u32(v18);
    local_f4 = as_u32(v17) ^ 0x80000000;
    local_f0 = as_u32(v18) ^ 0x80000000;
    sub_14038bc00(&local_f8, a2, &local_d8);
    return a2;
}
