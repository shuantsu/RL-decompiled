/* sub_140464500 @ 0x140464500
 * 694 bytes, 3 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f3ab0 g_1424f3ab0 read 16
 *   0x1424f3ac0 g_1424f3ac0 read 16
 *   0x1424f3ad0 g_1424f3ad0 read 16
 *   0x1424f3ae0 g_1424f3ae0 read 16
 *   0x1424f3af0 g_1424f3af0 read 16
 * interface:
 *   signature: void sub_140464500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm4, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140464500 sub_140464500 (694 bytes)
// likely: that there is no result (heuristic)
void sub_140464500(void *a1, void *a2)
{
    void *v1, *v4, *v7, *v8, *v9, *v19, *v22;
    uint64_t v2;
    uint128_t v3, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27,
        v28, v29;
    uint8_t local_68[16];

    *(uint32_u *)&local_68[12] = 0x3f800000;
    v1 = a1 + 96;
    v2 = 4;
    do {
        v3 = *(uint128_u *)a2;
        v4 = a2 + 16;
        v5 = *(uint128_u *)v4;
        v6 = v_fmul32x4(v3, *(uint128_u *)&g_1424f3ae0);
        v7 = v1 - 20;
        v8 = v1 - 16;
        v9 = v1 - 12;
        v10 = insert128(*(uint128_u *)local_68, *(uint32_u *)v7, 0, 32);
        v11 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), *(uint32_u *)v8, 0, 32);
        v12 = insert128(v_shuffle32x4(v11, v11, 2, 1, 4, 7), *(uint32_u *)v9, 0, 32);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), *(uint128_u *)&g_1424f3af0 & v13);
        v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v3, v3, 0, 0, 4, 4)), *(uint128_u *)&g_1424f3ad0), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v14)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), *(uint128_u *)&g_1424f3ac0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6)), *(uint128_u *)&g_1424f3ab0));
        v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v_shuffle32x4(v6, v6, 3, 2, 5, 4)), *(uint128_u *)&g_1424f3ad0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v6, v6, 2, 3, 4, 5)), *(uint128_u *)&g_1424f3ac0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v6, v6, 1, 0, 7, 6)), *(uint128_u *)&g_1424f3ab0)), v5);
        *(uint32_u *)v7 = v16;
        *(uint32_u *)v8 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        *(uint32_u *)v9 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v17 = *(uint128_u *)v4;
        v18 = *(uint128_u *)a2;
        v19 = v1 - 8;
        v20 = v_fmul32x4(v18, *(uint128_u *)&g_1424f3ae0);
        v21 = insert128(v13, *(uint32_u *)v19, 0, 32);
        v22 = v1 - 4;
        v23 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), *(uint32_u *)v22, 0, 32);
        v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), *(uint32_u *)v1, 0, 32);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v26 = *(uint128_u *)&g_1424f3af0 & v25;
        *(uint128_u *)local_68 = v25;
        v27 = v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v26);
        v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_shuffle32x4(v18, v18, 0, 0, 4, 4)), *(uint128_u *)&g_1424f3ad0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), *(uint128_u *)&g_1424f3ac0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_shuffle32x4(v18, v18, 2, 2, 6, 6)), *(uint128_u *)&g_1424f3ab0));
        v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 3, 2, 5, 4)), *(uint128_u *)&g_1424f3ad0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 2, 3, 4, 5)), *(uint128_u *)&g_1424f3ac0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 0, 7, 6)), *(uint128_u *)&g_1424f3ab0)), v17);
        *(uint32_u *)v19 = v29;
        *(uint32_u *)v22 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
        *(uint32_u *)v1 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
        v1 = v1 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
