/* sub_1411956a0 @ 0x1411956a0
 * 624 bytes, 14 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141195759
 *   warning[unlifted-instruction] at 0x141195880
 * interface:
 *   signature: i64@rax sub_1411956a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i16 a9@stack+0x50, i16 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 50 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411956a0 sub_1411956a0 (624 bytes)
// likely: the result (heuristic)
uint64_t sub_1411956a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint16_t a10, uint16_t a11)
{
    uint128_t xmm0; // = xmm0 at entry
    int32_t v1, v18, v24;
    void *v2, *v12, *v16, *v19, *v26;
    uint64_t v3, v4, v11, v13, v14;
    uint128_t v5, v7, v8, v9, v10, v15, v17, v20, v22, v23, v25, v27;
    uint32_t v6;
    int64_t v21, v28;

    v1 = a9;
    v2 = (void *)a7;
    v3 = a5;
    v4 = a6;
    v5 = (uint32_t)(int16_t)a10;
    v6 = (int16_t)a11;
    v7 = v_shuffle16x8(v5, v5, 0, 8, 1, 9, 2, 10, 3, 11);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle16x8((uint128_t)v6, (uint128_t)v6, 0, 8, 1, 9, 2, 10, 3, 11);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((int32_t)a8 > 8) {
        if ((uint64_t)a3 >= v3) {
            return v6;
        }
        do {
            v11 = (uint64_t)a3 - (uint64_t)a4;
            v12 = a3 + 1;
            v13 = ((uint64_t)(*(uint8_t *)a3 * (uint32_t)v1) << 1) + (uint64_t)v2;
            if (v1 < 1) {
                v14 = 0;
                v15 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                goto continue_b10;
            }
            v16 = (void *)v4;
            v17 = 0;
            v18 = 0;
            v14 = 0;
            v15 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            do {
                v19 = v16 + 16;
                v20 = v_sub16x8(*(uint128_u *)v16, v8);
                v21 = v_truncsats16to8x8(v_sgt16x8(v20, v10));
                v22 = v_add16x8(v_smin16x8(v20, v10), *(uint128_u *)(v19 + (v13 - v4) - 16));
                *(uint128_u *)v16 = v22;
                __unknown("unlifted phminposuw", /*xmm0*/ v22, /*out xmm0*/ &v23);
                v14 = v14 | ((uint64_t)(((uint8_t)(v21 < 0) << 7) | (((uint8_t)(((uint64_t)v21 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v21 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v21 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v21 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v21 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v21 >> 15) & 1) << 1) | (((uint64_t)v21 >> 7) & 1)))))))) << ((uint8_t)v18 & 0x3f));
                v24 = v18 + 8;
                v15 = v_smin32x4(v15, v_add16x8(v_shuffle16x8(v23, v23, 1, 0, 2, 3, 4, 5, 6, 7), v17));
                v16 = v19;
                v17 = v_add16x8(v17, 8);
                v18 = v24;
            } while (v18 < v1);
        continue_b10:
            *(uint64_u *)(a1 + (v11 << 3)) = v14;
            *(uint8_t *)(a2 + v11) = v15;
            a3 = v12;
            v8 = pshufb(v15, u128(0x302030203020302, 0x302030203020302));
        } while ((uint64_t)a3 < v3);
        v4 = (uint16_t)v15;
    } else {
        v25 = *(uint128_u *)v4;
        if ((uint64_t)a3 < v3) {
            v26 = a1 + (((uint64_t)a3 - (uint64_t)a4) << 3);
            do {
                v27 = v_sub16x8(v25, v8);
                v28 = v_truncsats16to8x8(v_sgt16x8(v27, v10));
                v25 = v_add16x8(v_smin16x8(v27, v10), *(uint128_u *)(v2 + ((uint64_t)*(uint8_t *)a3 << 4)));
                __unknown("unlifted phminposuw", /*xmm0*/ xmm0, /*xmm2*/ v25, /*out xmm0*/ &xmm0);
                *(uint64_u *)v26 = ((uint8_t)(v28 < 0) << 7) | (((uint8_t)(((uint64_t)v28 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v28 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v28 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v28 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v28 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v28 >> 15) & 1) << 1) | (((uint64_t)v28 >> 7) & 1)))))));
                *(uint8_t *)(a2 - (uint64_t)a4 + (uint64_t)a3) = (uint8_t)(xmm0 >> 16);
                a3 = a3 + 1;
                v26 = v26 + 8;
                v8 = pshufb(xmm0, u128(0x100010001000100, 0x100010001000100));
            } while ((uint64_t)a3 < v3);
            return (uint16_t)(xmm0 >> 16);
        }
    }
    return v4;
}
