/* sub_14106cf00 @ 0x14106cf00
 * 572 bytes, 5 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106cf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106cf00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106cf00_0) == 18, "");

// 0x14106cf00 sub_14106cf00 (572 bytes)
// likely: that there is no result (heuristic)
void sub_14106cf00(struct s_14106cf00_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint16_t v2;
    float v3;
    uint128_t v5, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v6, v15;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x10_16;
    v3 = (as_f32((uint32_t)(a3 >> 32)) - as_f32((uint32_t)a3)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
    v4 = *(ptr_u *)a2;
    v5 = ((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3)));
    v6 = (uint32_t)v2 >> 2;
    v7 = v1 + (uint64_t)v2 * 12;
    v8 = v1 + ((uint64_t)v2 << 2);
    v9 = v1 + ((uint64_t)v2 << 3);
    v10 = v1 + ((uint64_t)v2 << 4);
    v11 = v1 + (uint64_t)v2 * 20;
    v12 = v1 + (uint64_t)v2 * 28;
    v13 = v1 + (uint64_t)v2 * 24;
    v14 = v_fadd32x4(v_fmul32x4(v5, u128(0x4080000040400000, 0x400000003f800000)), ((uint128_t)(uint32_t)a3 << 96) | (((uint128_t)(uint32_t)a3 << 64) | (((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a3)));
    v15 = v6;
    while (v15 != 0) {
        v16 = v_fmul32x4(*(uint128_u *)v1, v14);
        v17 = v_fmul32x4(*(uint128_u *)v7, v14);
        v18 = v_fmul32x4(*(uint128_u *)v8, v14);
        v19 = v_fmul32x4(*(uint128_u *)v9, v14);
        v20 = v_fmul32x4(*(uint128_u *)v10, v14);
        v21 = v_fmul32x4(*(uint128_u *)v11, v14);
        v22 = v_fmul32x4(*(uint128_u *)v12, v14);
        v23 = v_fmul32x4(*(uint128_u *)v13, v14);
        v24 = v_shuffle32x4(v16, v18, 0, 1, 4, 5);
        v25 = v_shuffle32x4(v17, v20, 0, 1, 4, 5);
        v26 = v_shuffle32x4(v19, v22, 0, 1, 4, 5);
        *(uint128_u *)v4 = v_shuffle32x4(v24, v26, 0, 2, 4, 6);
        v27 = v_shuffle32x4(v21, v23, 0, 1, 4, 5);
        *(uint128_u *)(v4 + 16) = v_shuffle32x4(v25, v27, 0, 2, 4, 6);
        v28 = v_shuffle32x4(v16, v18, 2, 3, 6, 7);
        v29 = v_shuffle32x4(v17, v20, 2, 3, 6, 7);
        v30 = v_shuffle32x4(v19, v22, 2, 3, 6, 7);
        v31 = v_shuffle32x4(v21, v23, 2, 3, 6, 7);
        *(uint128_u *)(v4 + 32) = v_shuffle32x4(v24, v26, 1, 3, 5, 7);
        *(uint128_u *)(v4 + 48) = v_shuffle32x4(v25, v27, 1, 3, 5, 7);
        *(uint128_u *)(v4 + 64) = v_shuffle32x4(v28, v30, 0, 2, 4, 6);
        *(uint128_u *)(v4 + 80) = v_shuffle32x4(v29, v31, 0, 2, 4, 6);
        *(uint128_u *)(v4 + 96) = v_shuffle32x4(v28, v30, 1, 3, 5, 7);
        *(uint128_u *)(v4 + 112) = v_shuffle32x4(v29, v31, 1, 3, 5, 7);
        v1 = v1 + 16;
        v7 = v7 + 16;
        v8 = v8 + 16;
        v9 = v9 + 16;
        v10 = v10 + 16;
        v11 = v11 + 16;
        v12 = v12 + 16;
        v13 = v13 + 16;
        v14 = v_fadd32x4(v14, v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v5));
        v4 = v4 + 128;
        v15 = v15 - 1;
    }
    return;
}
