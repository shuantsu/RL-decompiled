/* sub_1410de320 @ 0x1410de320
 * 808 bytes, 24 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1410de320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410de320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410de320_0) == 12, "");

// 0x1410de320 sub_1410de320 (808 bytes)
// likely: that there is no result (heuristic)
void sub_1410de320(struct s_1410de320_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v9, *v12, *v14, *v16, *v23, *v24, *v25, *v26, *v29, *v30, *v32, *v34, *v37, *v41, *v44,
        *v48, *v49, *v50, *v51;
    uint32_t v2, v3, v10, v18, v22, v35, v36, v39, v40, v43, v45, v46, v47, v52;
    uint128_t v4;
    uint64_t v5, v6, v7, v8, v11, v13, v15, v17, v19, v20, v21, v33, v38, v42;
    float v27, v28, v31;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    v3 = v2 >> 1;
    v4 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    if (v3 == 0) {
        v5 = 0;
    } else {
        if (v3 < 16) {
            v5 = 0;
        } else {
            v6 = 0;
            v7 = 8;
            do {
                v8 = v6 << 2;
                v9 = a2 + v8;
                *(uint128_u *)v9 = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v1 + v8), v4), *(uint128_u *)v9);
                v10 = (uint32_t)v6 + 16;
                v11 = (uint64_t)(uint32_t)(v7 - 4) << 2;
                v12 = a2 + v11;
                *(uint128_u *)v12 = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v1 + v11), v4), *(uint128_u *)v12);
                v13 = (uint64_t)(uint32_t)v7 << 2;
                v14 = a2 + v13;
                *(uint128_u *)v14 = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v1 + v13), v4), *(uint128_u *)v14);
                v15 = (uint64_t)(uint32_t)(v7 + 4) << 2;
                v16 = a2 + v15;
                *(uint128_u *)v16 = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v1 + v15), v4), *(uint128_u *)v16);
                v6 = v10;
                v7 = (uint32_t)v7 + 16;
            } while (v10 < (v3 & 0xfffffff0));
            v5 = v10;
        }
        if ((uint32_t)v5 < v3) {
            v17 = (uint32_t)v5;
            v18 = v3 - (uint32_t)v5;
            v19 = (uint64_t)v1 - (uint64_t)a2;
            if (v18 >= 4) {
                v20 = ((v18 - 4) >> 2) + 1;
                v21 = v20 << 2;
                v22 = v5 + v21;
                v23 = a2 + 4 + (v5 << 2);
                do {
                    v24 = v23 + 16;
                    v25 = v24 + v19;
                    v26 = v23 - 4;
                    v27 = as_f32((uint32_t)a4) * *(float_u *)(v25 - 16) * *(float_u *)v23;
                    *(float_u *)v26 = as_f32((uint32_t)a4) * *(float_u *)(v25 - 20) * *(float_u *)v26;
                    v28 = as_f32((uint32_t)a4) * *(float_u *)(v25 - 12);
                    *(float_u *)v23 = v27;
                    v29 = v23 + 4;
                    v30 = v23 + 8;
                    v31 = as_f32((uint32_t)a4) * *(float_u *)(v25 - 8) * *(float_u *)v30;
                    *(float_u *)v29 = v28 * *(float_u *)v29;
                    *(float_u *)v30 = v31;
                    v23 = v24;
                    v20 = v20 - 1;
                } while (v20 != 0);
                if (v22 >= v3) {
                    v5 = v22;
                    goto L_b11;
                }
                v17 = v17 + v21;
                v5 = v22;
            }
            v32 = a2 + (v17 << 2);
            v33 = v3 - (uint32_t)v5;
            do {
                v34 = v32 + 4;
                *(float_u *)v32 = as_f32((uint32_t)a4) * *(float_u *)(v34 + v19 - 4) * *(float_u *)v32;
                v32 = v34;
                v33 = v33 - 1;
            } while (v33 != 0);
            v5 = v3;
        }
    }
L_b11:
    v35 = v2 - (uint32_t)v5;
    if ((uint32_t)v5 >= v2) {
        return;
    }
    if (v35 >= 8) {
        do {
            v36 = v2 - (uint32_t)v5;
            v37 = a2 + ((uint64_t)(uint32_t)v5 << 2);
            v38 = ((uint64_t)*(uint32_u *)(v1 + ((uint64_t)(v36 - 8) << 2)) << 32) | *(uint32_u *)(v1 + ((uint64_t)(v36 - 7) << 2));
            v39 = *(uint32_u *)(v1 + ((uint64_t)(v36 - 6) << 2));
            *(uint128_u *)v37 = v_fmul32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(v1 + ((uint64_t)(v36 - 4) << 2)) << 32) | *(uint32_u *)(v1 + ((uint64_t)(v36 - 3) << 2))) << 64) | (((uint64_t)*(uint32_u *)(v1 + ((uint64_t)(v36 - 2) << 2)) << 32) | *(uint32_u *)(v1 + ((uint64_t)(v36 - 1) << 2))), v4), *(uint128_u *)v37);
            v40 = (uint32_t)v5 + 8;
            v41 = a2 + ((uint64_t)(uint32_t)(v5 + 4) << 2);
            *(uint128_u *)v41 = v_fmul32x4(v_fmul32x4(((uint128_t)v38 << 64) | (((uint64_t)v39 << 32) | *(uint32_u *)(v1 + ((uint64_t)(v36 - 5) << 2))), v4), *(uint128_u *)v41);
            v5 = v40;
        } while (v40 < v2 - (v35 & 7));
        v5 = v40;
    }
    if ((uint32_t)v5 >= v2) {
        return;
    }
    v42 = (uint32_t)v5;
    if (v2 - (uint32_t)v5 >= 4) {
        v43 = v2 - 3;
        v44 = a2 + 8 + (v42 << 2);
        v45 = v5;
        do {
            v46 = v2 - v45;
            v47 = v45 + 4;
            v48 = v44 - 8;
            *(float_u *)v48 = as_f32((uint32_t)a4) * *(float_u *)(v1 + ((uint64_t)(v46 - 1) << 2)) * *(float_u *)v48;
            v49 = v44 - 4;
            *(float_u *)v49 = as_f32((uint32_t)a4) * *(float_u *)(v1 + ((uint64_t)(v46 - 2) << 2)) * *(float_u *)v49;
            *(float_u *)v44 = as_f32((uint32_t)a4) * *(float_u *)(v1 + ((uint64_t)(v46 - 3) << 2)) * *(float_u *)v44;
            v50 = v44 + 4;
            *(float_u *)v50 = as_f32((uint32_t)a4) * *(float_u *)(v1 + ((uint64_t)(v46 - 4) << 2)) * *(float_u *)v50;
            v44 = v44 + 16;
            v45 = v47;
        } while (v45 < v43);
        if (v47 >= v2) {
            return;
        }
        v42 = v42 + ((uint64_t)(((v43 - (uint32_t)v5 - 1) >> 2) + 1) << 2);
        v5 = v47;
    }
    v51 = a2 + (v42 << 2);
    do {
        v52 = (uint32_t)v5 + 1;
        *(float_u *)v51 = as_f32((uint32_t)a4) * *(float_u *)(v1 + ((uint64_t)(v2 - (uint32_t)v5 - 1) << 2)) * *(float_u *)v51;
        v51 = v51 + 4;
        v5 = v52;
    } while (v52 < v2);
    return;
}
