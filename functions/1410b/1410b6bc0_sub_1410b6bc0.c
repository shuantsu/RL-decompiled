/* sub_1410b6bc0 @ 0x1410b6bc0
 * 801 bytes, 3 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x141f24c40 g_141f24c40 read|addr|indexed 2
 *   0x141f250f0 g_141f250f0 read|addr|indexed 16
 *   0x141f25100 g_141f25100 read|addr|indexed 16
 *   0x141f25610 g_141f25610 read|addr|indexed 16
 *   0x141f25620 g_141f25620 read|addr|indexed 16
 *   0x141f25680 g_141f25680 read|addr|indexed 16
 *   0x141f25690 g_141f25690 read|addr|indexed 16
 *   0x141f256f0 g_141f256f0 read|addr|indexed 16
 *   0x141f25700 g_141f25700 read|addr|indexed 16
 *   0x141f25760 g_141f25760 read|addr|indexed 16
 *   0x141f25770 g_141f25770 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_1410b6bc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b6bc0 sub_1410b6bc0 (801 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b6bc0(void *a1, int32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v19, v24, v28, v43;
    uint128_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48;
    int32_t v6;
    int64_t v7, v12;
    void *v13;
    uint8_t v18;

    v1 = a3;
    v2 = v1 << 4;
    v3 = (v1 + 1) << 4;
    v4 = *(uint128_u *)(g_141f25100 + v3);
    v5 = *(uint128_u *)(g_141f250f0 + v2);
    v6 = (int32_t)((a2 >> 1) + ((uint32_t)(a2 >> 31) & 7)) >> 3;
    v7 = v6 - 1;
    v8 = *(uint128_u *)(g_141f25700 + v3);
    v9 = *(uint128_u *)(g_141f25620 + v3);
    v10 = *(uint128_u *)(g_141f25770 + v3);
    v11 = *(uint128_u *)(g_141f25690 + v3);
    v12 = 0;
    v13 = a4 + (v7 << 4);
    v14 = *(uint128_u *)(g_141f25680 + v2);
    v15 = *(uint128_u *)(g_141f25760 + v2);
    v16 = *(uint128_u *)(g_141f25610 + v2);
    v17 = *(uint128_u *)(g_141f256f0 + v2);
    do {
        v18 = (uint8_t)((uint16_t)a3 - 1) & 0x3f;
        v19 = lshr64((uint64_t)*(uint16_u *)(g_141f24c40 + (v7 << 1)), v18);
        v20 = v_fsub32x4(v_fmul32x4(v8, v4), v10);
        v21 = *(uint128_u *)(a1 + (v19 << 4));
        v22 = v_fsub32x4(v_fmul32x4(v4, v9), v11);
        v23 = v_shuffle32x4(v21, v21, 3, 1, 6, 4);
        v24 = lshr64((uint64_t)*(uint16_u *)(g_141f24c40 + (v12 << 1)), v18);
        v25 = *(uint128_u *)(a1 + ((v19 + 1) << 4));
        v26 = v_shuffle32x4(v25, v25, 3, 1, 6, 4);
        v27 = *(uint128_u *)(a1 + (v24 << 4));
        v28 = v24 + 1;
        v29 = v_shuffle32x4(v27, v27, 0, 2, 5, 7);
        v30 = v_fadd32x4(v29, v23);
        v31 = *(uint128_u *)(a1 + (v28 << 4));
        v32 = v_shuffle32x4(v31, v31, 0, 2, 5, 7);
        v33 = v_fsub32x4(v32, v26);
        v34 = v_fmul32x4(v_fadd32x4(v32, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = v_fmul32x4(v_fsub32x4(v23, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = v_fmul32x4(v_fsub32x4(v_fmul32x4(v33, v20), v_fmul32x4(v30, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v37 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v30, v20), v_fmul32x4(v33, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = v_fsub32x4(v_fmul32x4(v17, v5), v15);
        v39 = v_fadd32x4(v34, v37);
        v40 = v_fsub32x4(v34, v37);
        v41 = v_fadd32x4(v35, v36) ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_fsub32x4(v_fmul32x4(v16, v5), v14);
        *(uint128_u *)a4 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v41, v38), v_fmul32x4(v42, v39)), u128(0x3b8000003b800000, 0x3b8000003b800000));
        v43 = (int64_t)v6 << 4;
        *(uint128_u *)(a4 + v43) = v_fmul32x4(v_fsub32x4(v_fmul32x4(v41, v42), v_fmul32x4(v38, v39)), u128(0x3b8000003b800000, 0x3b8000003b800000));
        v44 = v_fsub32x4(v36, v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v12 + 1;
        v7 = v7 - 1;
        v45 = v_fmul32x4(v_fsub32x4(v38, v42), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
        v46 = v_fmul32x4(v_fadd32x4(v38, v42), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
        v47 = v_fadd32x4(v_fmul32x4(v44, v46), v_fmul32x4(v45, v40));
        v48 = v_fsub32x4(v_fmul32x4(v44, v45), v_fmul32x4(v46, v40));
        *(uint128_u *)v13 = v_fmul32x4(v_shuffle32x4(v47, v47, 3, 2, 5, 4), u128(0x3b8000003b800000, 0x3b8000003b800000));
        *(uint128_u *)(v13 + v43) = v_fmul32x4(v_shuffle32x4(v48, v48, 3, 2, 5, 4), u128(0x3b8000003b800000, 0x3b8000003b800000));
        v10 = v8;
        v11 = v9;
        a4 = a4 + 16;
        v13 = v13 - 16;
        v14 = v16;
        v15 = v17;
        v16 = v42;
        v17 = v38;
        v8 = v20;
        v9 = v22;
    } while (v12 < v7);
    return v28 << 1;
}
