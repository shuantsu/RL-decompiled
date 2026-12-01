/* sub_141103110 @ 0x141103110
 * 432 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141103110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141103110 sub_141103110 (432 bytes)
// likely: that there is no result (heuristic)
void sub_141103110(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5, *v20, *v21, *v23, *v24;
    uint64_t v2, v3, v4, v13;
    uint128_t v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v22, v25, v26;
    uint32_t v8;

    if ((uint32_t)a4 == 0) {
        return;
    }
    v1 = a2;
    v2 = ((uint32_t)(a4 - 1) >> 4) + 1;
    do {
        v3 = 0;
        do {
            v4 = (uint32_t)(v3 << 2);
            v5 = v1 + (v4 << 2);
            v6 = *(uint128_u *)v5;
            v7 = *(uint128_u *)(v5 + 32);
            v8 = (uint32_t)v3 + 1;
            v9 = v_shuffle16x8(0, v7, 0, 8, 1, 9, 2, 10, 3, 11);
            v10 = v_shuffle16x8(0, v7, 4, 12, 5, 13, 6, 14, 7, 15);
            v11 = v_shuffle16x8(0, v6, 0, 8, 1, 9, 2, 10, 3, 11);
            v12 = v_shuffle16x8(0, v6, 4, 12, 5, 13, 6, 14, 7, 15);
            v13 = (uint64_t)v1 + (a3 - (uint64_t)a2) + ((uint64_t)(uint32_t)(v3 << 3) << 2);
            v14 = *(uint128_u *)v13;
            v15 = *(uint128_u *)(v13 + 16);
            v16 = v14 & u128(0xffff0000ffff0000, 0xffff0000ffff0000);
            v17 = v_shl32x4(v14, 16);
            v18 = v_shl32x4(v15, 16);
            v19 = v15 & u128(0xffff0000ffff0000, 0xffff0000ffff0000);
            v20 = a1 + (v4 << 3);
            v21 = v20 + 16;
            v22 = *(uint128_u *)v21;
            *(uint128_u *)v20 = v_fsub32x4(v_fmul32x4(v17, v11), v_fsub32x4(v_fmul32x4(v16, v9), *(uint128_u *)v20));
            v23 = v20 + 64;
            v24 = v20 + 80;
            v25 = v_fadd32x4(v_fmul32x4(v18, v10), *(uint128_u *)v24);
            v26 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v17, v9), *(uint128_u *)v23), v_fmul32x4(v16, v11));
            *(uint128_u *)v21 = v_fsub32x4(v_fmul32x4(v18, v12), v_fsub32x4(v_fmul32x4(v19, v10), v22));
            *(uint128_u *)v23 = v26;
            *(uint128_u *)v24 = v_fadd32x4(v25, v_fmul32x4(v19, v12));
            v3 = v8;
        } while (v8 < 2);
        v1 = v1 + 64;
        a1 = a1 + 128;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
