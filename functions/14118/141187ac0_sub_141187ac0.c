/* sub_141187ac0 @ 0x141187ac0
 * 592 bytes, 18 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141187ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i16 a9@stack+0x50, i16 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 50 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141187ac0 sub_141187ac0 (592 bytes)
// likely: that there is no result (heuristic)
void sub_141187ac0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint16_t a10, uint16_t a11)
{
    int32_t v1, v17, v22, v32;
    void *v2, *v4, *v12, *v16, *v18, *v37;
    uint64_t v3, v11, v13, v15, v29, v38;
    uint128_t v5, v6, v7, v8, v9, v10, v14, v19, v21, v23, v24, v25, v26, v33, v36, v39, v41, v42, v43,
        v44;
    int64_t v20, v40;
    uint16_t v27, v28, v34, v35, v45, v46;
    uint8_t v30;
    uint32_t v31, v47;

    v1 = a9;
    v2 = (void *)a7;
    v3 = a5;
    v4 = (void *)a6;
    v5 = (uint32_t)(int16_t)a10;
    v6 = v_shuffle16x8(v5, v5, 0, 8, 1, 9, 2, 10, 3, 11);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)(int16_t)a11;
    v9 = v_shuffle16x8(v8, v8, 0, 8, 1, 9, 2, 10, 3, 11);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((int32_t)a8 > 8) {
        if ((uint64_t)a3 >= v3) {
            return;
        }
        do {
            v11 = (uint64_t)a3 - (uint64_t)a4;
            v12 = a3 + 1;
            v13 = ((uint64_t)(*(uint8_t *)a3 * (uint32_t)v1) << 1) + (uint64_t)v2;
            if (v1 < 1) {
                v14 = u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff);
                v15 = 0;
            } else {
                v16 = v4;
                v14 = u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff);
                v17 = 0;
                v15 = 0;
                do {
                    v18 = v16 + 16;
                    v19 = v_sub16x8(*(uint128_u *)v16, v7);
                    v20 = v_truncsats16to8x8(v_sgt16x8(v19, v10));
                    v21 = v_add16x8(v_smin16x8(v19, v10), *(uint128_u *)(v18 + (v13 - (uint64_t)v4) - 16));
                    v14 = v_smin16x8(v14, v21);
                    *(uint128_u *)v16 = v21;
                    v22 = v17 + 8;
                    v15 = v15 | ((uint64_t)(((uint8_t)(v20 < 0) << 7) | (((uint8_t)(((uint64_t)v20 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v20 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v20 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v20 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v20 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v20 >> 15) & 1) << 1) | (((uint64_t)v20 >> 7) & 1)))))))) << ((uint8_t)v17 & 0x3f));
                    v16 = v18;
                    v17 = v22;
                } while (v17 < v1);
            }
            v23 = v_smin16x8(v14, v_shuffle32x4(v14, v14, 2, 3, 0, 1));
            v24 = v_smin16x8(v23, v_shuffle32x4(v23, v23, 1, 0, 3, 2));
            v25 = v_shuffle16x8(v24, v24, 0, 1, 2, 3, 5, 4, 7, 6);
            v7 = v_smin16x8(v24, v_shuffle16x8(v25, v25, 1, 0, 3, 2, 4, 5, 6, 7));
            v26 = v_eq16x8(*(uint128_u *)v4, v7);
            v27 = ((uint16_t)((v26 >> 103) & 1) << 12) | (((uint16_t)((v26 >> 95) & 1) << 11) | (((uint16_t)((v26 >> 87) & 1) << 10) | (((uint16_t)((v26 >> 79) & 1) << 9) | (((uint16_t)((v26 >> 71) & 1) << 8) | (((uint8_t)((v26 >> 63) & 1) << 7) | (((uint8_t)((v26 >> 55) & 1) << 6) | (((uint8_t)((v26 >> 47) & 1) << 5) | (((uint8_t)((v26 >> 39) & 1) << 4) | (((uint8_t)((v26 >> 31) & 1) << 3) | (((uint8_t)((v26 >> 23) & 1) << 2) | (((uint8_t)((v26 >> 15) & 1) << 1) | ((v26 >> 7) & 1))))))))))));
            v28 = ((uint16_t)((int128_t)v26 < 0) << 15) | (((uint16_t)((v26 >> 119) & 1) << 14) | (((uint16_t)((v26 >> 111) & 1) << 13) | v27));
            if (v28 != 0) {
                v29 = v28;
                v30 = 0;
                goto continue_b13;
            }
            v31 = 0;
            do {
                v32 = v31 + 8;
                v33 = v_eq16x8(*(uint128_u *)(v4 + ((int64_t)v32 << 1)), v7);
                v34 = ((uint16_t)((v33 >> 103) & 1) << 12) | (((uint16_t)((v33 >> 95) & 1) << 11) | (((uint16_t)((v33 >> 87) & 1) << 10) | (((uint16_t)((v33 >> 79) & 1) << 9) | (((uint16_t)((v33 >> 71) & 1) << 8) | (((uint8_t)((v33 >> 63) & 1) << 7) | (((uint8_t)((v33 >> 55) & 1) << 6) | (((uint8_t)((v33 >> 47) & 1) << 5) | (((uint8_t)((v33 >> 39) & 1) << 4) | (((uint8_t)((v33 >> 31) & 1) << 3) | (((uint8_t)((v33 >> 23) & 1) << 2) | (((uint8_t)((v33 >> 15) & 1) << 1) | ((v33 >> 7) & 1))))))))))));
                v35 = ((uint16_t)((int128_t)v33 < 0) << 15) | (((uint16_t)((v33 >> 119) & 1) << 14) | (((uint16_t)((v33 >> 111) & 1) << 13) | v34));
                v31 = v32;
            } while (v35 == 0);
            v29 = v35;
            v30 = v32;
        continue_b13:
            *(uint64_u *)(a1 + (v11 << 3)) = v15;
            *(uint8_t *)(a2 + v11) = (uint8_t)(((uint32_t)v29 == 0 ? v29 : (uint64_t)ctz32((uint32_t)v29)) >> 1) + v30;
            a3 = v12;
        } while ((uint64_t)a3 < v3);
    } else {
        v36 = *(uint128_u *)v4;
        if ((uint64_t)a3 < v3) {
            v37 = a1 + (((uint64_t)a3 - (uint64_t)a4) << 3);
            v38 = (uint64_t)a2;
            do {
                v39 = v_sub16x8(v36, v7);
                v40 = v_truncsats16to8x8(v_sgt16x8(v39, v10));
                v36 = v_add16x8(v_smin16x8(v39, v10), *(uint128_u *)(v2 + ((uint64_t)*(uint8_t *)a3 << 4)));
                v41 = v_smin16x8(v36, v_shuffle32x4(v36, v36, 2, 3, 0, 1));
                v42 = v_smin16x8(v41, v_shuffle32x4(v41, v41, 1, 0, 3, 2));
                v43 = v_shuffle16x8(v42, v42, 0, 1, 2, 3, 5, 4, 7, 6);
                v7 = v_smin16x8(v42, v_shuffle16x8(v43, v43, 1, 0, 3, 2, 4, 5, 6, 7));
                v44 = v_eq16x8(v7, v36);
                v45 = ((uint16_t)((v44 >> 103) & 1) << 12) | (((uint16_t)((v44 >> 95) & 1) << 11) | (((uint16_t)((v44 >> 87) & 1) << 10) | (((uint16_t)((v44 >> 79) & 1) << 9) | (((uint16_t)((v44 >> 71) & 1) << 8) | (((uint8_t)((v44 >> 63) & 1) << 7) | (((uint8_t)((v44 >> 55) & 1) << 6) | (((uint8_t)((v44 >> 47) & 1) << 5) | (((uint8_t)((v44 >> 39) & 1) << 4) | (((uint8_t)((v44 >> 31) & 1) << 3) | (((uint8_t)((v44 >> 23) & 1) << 2) | (((uint8_t)((v44 >> 15) & 1) << 1) | ((v44 >> 7) & 1))))))))))));
                v46 = ((uint16_t)((int128_t)v44 < 0) << 15) | (((uint16_t)((v44 >> 119) & 1) << 14) | (((uint16_t)((v44 >> 111) & 1) << 13) | v45));
                v47 = v46 == 0 ? v38 : (uint64_t)ctz32((uint32_t)v46);
                *(uint64_u *)v37 = ((uint8_t)(v40 < 0) << 7) | (((uint8_t)(((uint64_t)v40 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v40 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v40 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v40 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v40 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v40 >> 15) & 1) << 1) | (((uint64_t)v40 >> 7) & 1)))))));
                *(uint8_t *)(a2 - (uint64_t)a4 + (uint64_t)a3) = (uint8_t)(v47 >> 1);
                a3 = a3 + 1;
                v37 = v37 + 8;
                v38 = (uint32_t)((int32_t)v47 >> 1);
            } while ((uint64_t)a3 < v3);
            return;
        }
    }
    return;
}
