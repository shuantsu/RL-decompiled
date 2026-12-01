/* sub_141187da0 @ 0x141187da0
 * 590 bytes, 7 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141187da0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141187da0 sub_141187da0 (590 bytes)
// likely: the result (heuristic)
__regs_t sub_141187da0(void *a1, uint8_t a2, void *a3)
{
    void *v1, *v2, *v44;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v45, v46;
    uint64_t v4;
    int64_t v43;

    if (a2 == 0) {
        v1 = a3 + 32;
        v2 = a1 + 32;
        v3 = 0;
        v4 = 8;
        for (;;) {
            v5 = *(uint128_u *)(v1 - 32);
            v6 = *(uint128_u *)(v2 - 16);
            v7 = *(uint128_u *)(v2 - 32);
            v8 = v_shuffle16x8(v5, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v9 = v_shuffle16x8(v5, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v10 = v_mul64x2(v8 & u128(0xffffffff, 0xffffffff), v6 & u128(0xffffffff, 0xffffffff));
            v11 = v_mul64x2(v_shuffle8x16(v8, v8, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v6, v6, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v12 = v_mul64x2(v9 & u128(0xffffffff, 0xffffffff), v7 & u128(0xffffffff, 0xffffffff));
            v13 = v_mul64x2(v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v7, v7, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v14 = *(uint128_u *)v2;
            v15 = *(uint128_u *)(v2 + 16);
            v16 = *(uint128_u *)(v1 - 16);
            v17 = v_shuffle16x8(v16, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v18 = v_shuffle16x8(v16, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v19 = v_mul64x2(v17 & u128(0xffffffff, 0xffffffff), v15 & u128(0xffffffff, 0xffffffff));
            v20 = v_mul64x2(v_shuffle8x16(v17, v17, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v21 = v_mul64x2(v18 & u128(0xffffffff, 0xffffffff), v14 & u128(0xffffffff, 0xffffffff));
            v22 = v_mul64x2(v_shuffle8x16(v18, v18, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v23 = *(uint128_u *)(v2 + 32);
            v24 = *(uint128_u *)(v2 + 48);
            v25 = *(uint128_u *)v1;
            v26 = v_shuffle16x8(v25, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v27 = v_shuffle16x8(v25, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v28 = v_mul64x2(v26 & u128(0xffffffff, 0xffffffff), v24 & u128(0xffffffff, 0xffffffff));
            v29 = v_mul64x2(v_shuffle8x16(v26, v26, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v24, v24, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v30 = v_mul64x2(v27 & u128(0xffffffff, 0xffffffff), v23 & u128(0xffffffff, 0xffffffff));
            v31 = v_mul64x2(v_shuffle8x16(v27, v27, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v23, v23, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v32 = *(uint128_u *)(v2 + 64);
            v33 = *(uint128_u *)(v2 + 80);
            v34 = *(uint128_u *)(v1 + 16);
            v35 = v_shuffle16x8(v34, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v36 = v_shuffle16x8(v34, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v37 = v_mul64x2(v35 & u128(0xffffffff, 0xffffffff), v33 & u128(0xffffffff, 0xffffffff));
            v38 = v_mul64x2(v_shuffle8x16(v35, v35, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v33, v33, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v39 = v_mul64x2(v36 & u128(0xffffffff, 0xffffffff), v32 & u128(0xffffffff, 0xffffffff));
            v40 = v_mul64x2(v_shuffle8x16(v36, v36, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v32, v32, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v3 = v_add32x4(v_add32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 0, 0), v_shuffle32x4(v38, v38, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 0, 0), v_shuffle32x4(v40, v40, 0, 2, 0, 0), 0, 4, 1, 5)), v_add32x4(v_add32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 0, 0), v_shuffle32x4(v29, v29, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 0, 0), v_shuffle32x4(v31, v31, 0, 2, 0, 0), 0, 4, 1, 5)), v_add32x4(v_add32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 0, 0), v_shuffle32x4(v20, v20, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 0, 0), v_shuffle32x4(v22, v22, 0, 2, 0, 0), 0, 4, 1, 5)), v_add32x4(v_add32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 2, 0, 0), v_shuffle32x4(v11, v11, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 2, 0, 0), v_shuffle32x4(v13, v13, 0, 2, 0, 0), 0, 4, 1, 5)), v3))));
            if (v4 == 1) {
                v41 = v_add32x4(v_shuffle32x4(v3, v3, 2, 3, 0, 1), v3);
                v42 = v_add32x4(v_shuffle32x4(v41, v41, 1, 0, 3, 2), v41);
                return __regs(/*rax*/ (uint32_t)v42, /*xmm0*/ v42);
            }
            v1 = v1 + 64;
            v2 = v2 + 128;
            v4 = v4 - 1;
        }
    }
    v43 = 0;
    v3 = 0;
    do {
        v44 = a1 + (v43 << 2);
        v45 = *(uint128_u *)(a3 + (v43 << 1));
        v43 = v43 + 8;
        v46 = ((uint128_t)v_truncsats32to16x4(*(uint128_u *)(v44 + 16)) << 64) | v_truncsats32to16x4(*(uint128_u *)v44);
        v3 = v_add32x4(v3, v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v46, 16), 16), v_ashr32x4(v_shl32x4(v45, 16), 16)), v_mul32x4(v_ashr32x4(v46, 16), v_ashr32x4(v45, 16))));
    } while (v43 < 256);
    v41 = v_add32x4(v_shuffle32x4(v3, v3, 2, 3, 0, 1), v3);
    v42 = v_add32x4(v_shuffle32x4(v41, v41, 1, 0, 3, 2), v41);
    return __regs(/*rax*/ (uint32_t)v42, /*xmm0*/ v42);
}
