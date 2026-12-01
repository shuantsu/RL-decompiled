/* sub_140437600 @ 0x140437600
 * 1023 bytes, 1 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140437600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140437600_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437600_1) == 12, "");

// 0x140437600 sub_140437600 (1023 bytes)
// likely: the result (heuristic)
void *sub_140437600(void *a1, struct s_140437600_1 *a2)
{
    uint64_t v1, v2, v20;
    uint32_t v3, v4, v6, v10, v27, v29;
    uint128_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v28, v30, v31, v32, v33, v34;
    uint8_t local_118[16];
    uint8_t local_f8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[32];

    v1 = (int32_t)a2->f0x4_32;
    v2 = (int32_t)a2->f0x0_32;
    v3 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v1 >> 2) & 0x3fff) << 2));
    v4 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v1 + 0x4000) >> 2) & 0x3fff) << 2));
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    v5 = insert128(*(uint128_u *)local_d8, v4, 0, 32);
    *(uint32_u *)&local_118[4] = 0;
    v6 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v2 >> 2) & 0x3fff) << 2));
    v7 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), v3 ^ 0x80000000, 0, 32);
    v8 = v_shuffle32x4(v7, v7, 1, 0, 6, 7);
    v9 = insert128(*(uint128_u *)local_c8, v3, 0, 32);
    *(uint32_u *)&local_118[12] = 0;
    v10 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v2 + 0x4000) >> 2) & 0x3fff) << 2));
    v11 = insert128(*(uint128_u *)local_118, v10, 0, 32);
    v12 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), v4, 0, 32);
    v13 = insert128(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v6 ^ 0x80000000, 0, 32);
    v14 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
    *(uint32_u *)&local_f8[4] = 0;
    *(uint32_u *)&local_f8[12] = 0;
    v15 = insert128(*(uint128_u *)local_f8, v6, 0, 32);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = insert128(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v10, 0, 32);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    *(uint128_u *)local_c8 = v14;
    v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v16)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v20 = (int32_t)a2->f0x8_32;
    *(uint64_u *)&local_c8[12] = 0;
    *(uint32_u *)local_c8 = 0;
    v21 = *(uint128_u *)local_c8;
    *(uint32_u *)&local_c8[28] = 0;
    v22 = *(uint128_u *)&local_c8[16];
    v23 = v_fadd32x4(0, v_fmul32x4(0, v16));
    v24 = v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18)), 0);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v16)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v26 = v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(0, v18)), u128(0x3f80000000000000, 0x0));
    v27 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v20 >> 2) & 0x3fff) << 2));
    v28 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v27 ^ 0x80000000, 0, 32);
    v29 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v20 + 0x4000) >> 2) & 0x3fff) << 2));
    v30 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), v29, 0, 32);
    v31 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), v29, 0, 32);
    v32 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), v27, 0, 32);
    v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    *(uint128_u *)a1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v33)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)(a1 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v33)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)(a1 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v33)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)(a1 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v33)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    return a1;
}
