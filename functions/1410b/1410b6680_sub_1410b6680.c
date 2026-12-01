/* sub_1410b6680 @ 0x1410b6680
 * 1337 bytes, 11 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f25110 g_141f25110 read|addr|indexed 16
 *   0x141f251a0 g_141f251a0 read|addr|indexed 16
 *   0x141f252c0 g_141f252c0 read|addr|indexed 16
 *   0x141f253e0 g_141f253e0 read|addr|indexed 16
 *   0x141f25500 g_141f25500 read|addr|indexed 16
 * interface:
 *   signature: void sub_1410b6680(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b6680 sub_1410b6680 (1337 bytes)
// likely: that there is no result (heuristic)
void sub_1410b6680(void *a1, int32_t a2, int32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v15;
    uint64_t v2, v3, v6, v7, v12, v16, v24, v42;
    uint128_t v4, v5, v8, v10, v11, v13, v14, v19, v20, v23, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    void *v9, *v17, *v18, *v21, *v22, *v25, *v27, *v43, *v44, *v45, *v46, *v47, *v48;

    v1 = a5;
    v2 = a2;
    v3 = (int64_t)a3 << 4;
    v4 = *(uint128_u *)(g_141f251a0 + v3);
    v5 = *(uint128_u *)(g_141f25110 + v3);
    v6 = v2 << 2;
    v7 = (uint64_t)a1 - 64 + v6;
    v8 = *(uint128_u *)(g_141f253e0 + v3);
    v9 = a1 + ((v2 - 4) << 2);
    v10 = v_fsub32x4(v_fmul32x4(v5, v4), *(uint128_u *)(g_141f252c0 + v3));
    v11 = v_fsub32x4(v_fmul32x4(v5, v8), *(uint128_u *)(g_141f25500 + v3));
    v12 = (uint64_t)a4 - 16 + v6;
    if (v1 >= a2) {
        v13 = v11;
        v14 = v10;
    } else {
        v15 = a2 - v1;
        v16 = (uint64_t)a1 + ((int64_t)v15 << 2);
        if ((uint64_t)a1 >= v16) {
            v13 = v11;
            v14 = v10;
        } else {
            v17 = a1;
            v18 = a4;
            v19 = v10;
            v20 = v11;
            for (;;) {
                v21 = v18 + 64;
                v22 = v17 + 16;
                v23 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v17), *(uint128_u *)v18);
                v24 = (uint64_t)a4 - (uint64_t)a1 + (uint64_t)v17;
                v25 = v17 + 32;
                v26 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v22), *(uint128_u *)(v24 + 16));
                v27 = v17 + 48;
                v28 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v25), *(uint128_u *)(v24 + 32));
                v29 = insert128(v23, (uint64_t)v26, 64, 64);
                v30 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v27), *(uint128_u *)(v24 + 48));
                v31 = insert128(v26, (uint64_t)(v23 >> 64), 0, 64);
                *(uint128_u *)v17 = 0;
                v32 = insert128(v28, (uint64_t)v30, 64, 64);
                v33 = v_shuffle32x4(v29, v32, 0, 2, 4, 6);
                v34 = v_shuffle32x4(v29, v32, 1, 3, 5, 7);
                v35 = insert128(v30, (uint64_t)(v28 >> 64), 0, 64);
                v36 = v_shuffle32x4(v31, v35, 0, 2, 4, 6);
                v37 = v_shuffle32x4(v31, v35, 1, 3, 5, 7);
                *(uint128_u *)v25 = 0;
                v38 = v_fadd32x4(v_fmul32x4(v36, v10), v_fmul32x4(v33, v11));
                v39 = v_fsub32x4(v_fmul32x4(v36, v11), v_fmul32x4(v33, v10));
                v14 = v_fsub32x4(v_fmul32x4(v10, v5), v4);
                v13 = v_fsub32x4(v_fmul32x4(v11, v5), v8);
                v40 = v_shuffle32x4(v10, v_shuffle32x4(v14, v10, 0, 0, 7, 7), 1, 2, 6, 5);
                v41 = v_shuffle32x4(v11, v_shuffle32x4(v13, v11, 0, 0, 7, 7), 1, 2, 6, 5);
                *(uint128_u *)v22 = v_fadd32x4(v_fmul32x4(v40, v37), v_fmul32x4(v41, v34));
                *(uint128_u *)v27 = v_fsub32x4(v_fmul32x4(v41, v37), v_fmul32x4(v40, v34));
                v17 = v17 + 64;
                *(uint128_u *)v7 = v_shuffle32x4(v39, v39, 3, 2, 5, 4);
                *(uint128_u *)(v7 + 32) = v_shuffle32x4(v38, v38, 3, 2, 5, 4);
                v7 = v7 - 64;
                if ((uint64_t)v17 < v16) {
                    v18 = v21;
                    v10 = v14;
                    v11 = v13;
                    v4 = v19;
                    v8 = v20;
                    v19 = v14;
                    v20 = v13;
                } else {
                    break;
                }
            }
            v4 = v10;
            v8 = v11;
            a1 = v17;
            a4 = v21;
            v10 = v14;
            v11 = v13;
        }
        v42 = (int64_t)(v15 / 4) << 4;
        v12 = v12 - v42;
        v9 = v9 - v42;
    }
    if ((uint64_t)a1 < v7) {
        v43 = a1 + 32;
        v44 = a4 + 32;
        v45 = (void *)(v12 - 32);
        v46 = v9 - 32;
        v47 = v43;
        v48 = (void *)(v7 + 32);
        for (;;) {
            v49 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(a1 - (uint64_t)a4 + (uint64_t)v44 - 32)), *(uint128_u *)(v44 - 32));
            v50 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(v43 - 16)), *(uint128_u *)(v44 - 16));
            v51 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v43), *(uint128_u *)v44);
            v52 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(v43 + 16)), *(uint128_u *)(v44 + 16));
            v53 = insert128(v49, (uint64_t)v50, 64, 64);
            v54 = insert128(v51, (uint64_t)v52, 64, 64);
            v55 = insert128(v52, (uint64_t)(v51 >> 64), 0, 64);
            v56 = v_shuffle32x4(v53, v54, 0, 2, 4, 6);
            v57 = v_shuffle32x4(v53, v54, 1, 3, 5, 7);
            v58 = insert128(v50, (uint64_t)(v49 >> 64), 0, 64);
            v59 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(v45 + ((uint64_t)v9 - v12) + 32)), *(uint128_u *)(v45 + 32));
            v60 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(v46 + 16)), *(uint128_u *)(v45 + 16));
            v61 = v_shuffle32x4(v58, v55, 0, 2, 4, 6);
            v62 = v_fmul32x4(v_sitof32x4(*(uint128_u *)v46), *(uint128_u *)v45);
            v63 = v_shuffle32x4(v58, v55, 1, 3, 5, 7);
            v64 = v_fmul32x4(v_sitof32x4(*(uint128_u *)(v46 - 16)), *(uint128_u *)(v45 - 16));
            v65 = insert128(v59, (uint64_t)v60, 64, 64);
            v66 = insert128(v60, (uint64_t)(v59 >> 64), 0, 64);
            v67 = insert128(v62, (uint64_t)v64, 64, 64);
            v68 = insert128(v64, (uint64_t)(v62 >> 64), 0, 64);
            v69 = v_shuffle32x4(v65, v67, 1, 3, 5, 7);
            v70 = v_shuffle32x4(v66, v68, 1, 3, 5, 7);
            v71 = v_shuffle32x4(v65, v67, 0, 2, 4, 6);
            v72 = v_shuffle32x4(v66, v68, 0, 2, 4, 6);
            v73 = v_fadd32x4(v_fmul32x4(v70, v13), v_fmul32x4(v69, v14));
            v74 = v_fsub32x4(v_fmul32x4(v70, v14), v_fmul32x4(v69, v13));
            v75 = v_fsub32x4(v_fmul32x4(v14, v5), v4);
            v76 = v_fsub32x4(v_fmul32x4(v61, v13), v_fmul32x4(v56, v14));
            v77 = v_fadd32x4(v_fmul32x4(v61, v14), v_fmul32x4(v56, v13));
            v78 = v_shuffle32x4(v10, v_shuffle32x4(v75, v10, 0, 0, 7, 7), 1, 2, 6, 5);
            v13 = v_fsub32x4(v_fmul32x4(v13, v5), v8);
            v79 = v_shuffle32x4(v11, v_shuffle32x4(v13, v11, 0, 0, 7, 7), 1, 2, 6, 5);
            *(uint128_u *)(v47 - 32) = v_fsub32x4(v_fmul32x4(v78, v72), v_fmul32x4(v79, v71));
            *(uint128_u *)(v47 - 16) = v_fadd32x4(v_fmul32x4(v78, v63), v_fmul32x4(v79, v57));
            *(uint128_u *)v47 = v_fadd32x4(v_fmul32x4(v79, v72), v_fmul32x4(v78, v71));
            *(uint128_u *)(v47 + 16) = v_fsub32x4(v_fmul32x4(v79, v63), v_fmul32x4(v78, v57));
            *(uint128_u *)(v48 - 32) = v_shuffle32x4(v76, v76, 3, 2, 5, 4);
            *(uint128_u *)(v48 - 16) = v_shuffle32x4(v73, v73, 3, 2, 5, 4);
            *(uint128_u *)v48 = v_shuffle32x4(v77, v77, 3, 2, 5, 4);
            *(uint128_u *)(v48 + 16) = v_shuffle32x4(v74, v74, 3, 2, 5, 4);
            if ((uint64_t)v47 + 32 < (uint64_t)v48 - 96) {
                v44 = v44 + 64;
                v43 = v43 + 64;
                v45 = v45 - 64;
                v46 = v46 - 64;
                v47 = v47 + 64;
                v48 = v48 - 64;
                v14 = v75;
                v4 = v10;
                v8 = v11;
                v10 = v75;
                v11 = v13;
            } else {
                break;
            }
        }
    }
    return;
}
