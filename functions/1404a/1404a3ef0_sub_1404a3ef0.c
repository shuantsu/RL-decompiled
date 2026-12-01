/* sub_1404a3ef0 @ 0x1404a3ef0
 * 1235 bytes, 1 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a3fa5 sub_140437600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404a3ef0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1404a3ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ef0_0) == 196, "");

// 0x1404a3ef0 sub_1404a3ef0 (1235 bytes)
// likely: the result (heuristic)
void *sub_1404a3ef0(struct s_1404a3ef0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v21;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x90_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0x98_32;
    *(uint32_u *)&local_118[12] = 0x3f800000;
    v4 = sub_140437600(local_e8, (void *)a1 + 156);
    v5 = *(uint128_u *)(v4 + 16);
    v6 = *(uint128_u *)v4;
    v7 = *(uint128_u *)(v4 + 32);
    v8 = *(uint128_u *)(v4 + 48);
    v9 = v_fmul32x4(0, v6);
    v10 = v_fmul32x4(0, v5);
    v11 = v_fmul32x4(0, v7);
    v12 = v_fmul32x4(0, v8);
    v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v10), v11), v12);
    local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v9, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v11), v12);
    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v9, v10), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7)), v12);
    v14 = insert128(*(uint128_u *)local_118, v1 ^ 0x80000000, 0, 32);
    v15 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), v2 ^ 0x80000000, 0, 32);
    v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), v3 ^ 0x80000000, 0, 32);
    v17 = local_108;
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    *(uint128_u *)local_118 = v18;
    *(uint64_u *)&local_148[12] = 0;
    *(uint64_u *)&local_148[24] = 0;
    v19 = *(uint128_u *)&local_148[16];
    *(uint64_u *)&local_148[4] = 0;
    *(uint64_u *)local_128 = 0;
    v20 = *(uint128_u *)local_148;
    *(uint32_u *)&local_128[12] = 0;
    v21 = 1.0f / a1->f0xa8_f32;
    v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v8));
    v23 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), as_u32(1.0f / a1->f0xb0_f32 * v21), 0, 32);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
    v25 = insert128(v20, as_u32(1.0f / a1->f0xac_f32 * v21), 0, 32);
    v26 = *(uint128_u *)local_128;
    v27 = insert128(v_shuffle32x4(v26, v26, 2, 0, 5, 7), as_u32(1.0f / a1->f0xb4_f32 * v21), 0, 32);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v31 = local_f8;
    *(uint32_u *)&local_118[12] = 0x3f800000;
    v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v24), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v34 = insert128(*(uint128_u *)local_118, a1->f0xb8_32, 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), a1->f0xbc_32, 0, 32);
    v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), a1->f0xc0_32, 0, 32);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v37));
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v37));
    *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v37));
    *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v37));
    return a2;
}
