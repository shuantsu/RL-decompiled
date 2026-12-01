/* sub_1403e7760 @ 0x1403e7760
 * 2050 bytes, 35 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e7812 memcpy (import)
 *   0x1403e7860 __security_check_cookie
 *   0x1403e7897 memcpy (import)
 *   0x1403e7f2e memcpy (import)
 * structure: 17 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1403e7760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e7760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403e7760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint8_t _pad_0x228[16];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e7760_0) == 576, "");

// 0x1403e7760 sub_1403e7760 (2050 bytes)
// likely: the result (heuristic)
int32_t sub_1403e7760(struct s_1403e7760_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4, *v6, *v8, *v14, *v17, *v20, *v22, *v24, *v38, *v40, *v54, *v56, *v57, *v59, *v73,
        *v75;
    uint128_t v3, v5, v7, v9, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v41, v42, v43,
        v44, v45, v46, v47, v48, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v76, v77,
        v78, v79, v80, v81, v82, v83;
    uint32_t v10;
    uint64_t v11, v12, v13, v15, v16, v18, v19, v21, v23, v33, v39, v49, v50, v51, v52, v53, v55, v58,
        v68, v74;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2 != NULL) {
        v1 = a2 + a3;
        v2 = (void *)a1->f0x238_64;
        if (v2 == NULL) {
            v2 = (void *)a1 + 64;
        }
        v3 = *(uint128_u *)a1;
        v4 = (void *)a1 + 16;
        v5 = *(uint128_u *)v4;
        v6 = (void *)a1 + 32;
        v7 = *(uint128_u *)v6;
        v8 = (void *)a1 + 48;
        v9 = *(uint128_u *)v8;
        a1->f0x210_64 = a1->f0x210_64 + a3;
        v10 = a1->f0x200_32;
        v11 = 256 - v10;
        local_d8 = v3;
        local_c8 = v5;
        local_b8 = v7;
        local_a8 = v9;
        if (a3 > v11) {
            if (v10 != 0) {
                memcpy((void *)a1 + ((uint64_t)v10 + 256), a2, v11) /* likely */;
                v12 = a1->f0x208_64;
                v13 = a1->f0x218_64;
                v14 = (void *)a1 + 256;
                v15 = a1->f0x220_64;
                v16 = v13 - v12;
                v17 = v2 + (v12 << 3);
                if (v16 > 4) {
                    v18 = 4;
                } else {
                    v19 = v15 + (uint64_t)v2;
                    v20 = (void *)a1 + 272;
                    v21 = 4;
                    for (;;) {
                        if (v16 == 0) goto continue_b13;
                        v22 = v20;
                        v23 = 0;
                        v24 = v17 + 32;
                        do {
                            v25 = *(uint128_u *)(v22 - 16);
                            v23 = v23 + 1;
                            v26 = *(uint128_u *)(v24 - 32) ^ v25;
                            v3 = v_add64x2(v_mul64x2(v_shuffle32x4(v26, v26, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v26 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v25, v25, 2, 3, 0, 1), v3));
                            v27 = *(uint128_u *)v22;
                            v28 = *(uint128_u *)(v24 - 16) ^ v27;
                            v5 = v_add64x2(v_mul64x2(v_shuffle32x4(v28, v28, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v28 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v27, v27, 2, 3, 0, 1), v5));
                            v29 = *(uint128_u *)(v22 + 16);
                            v30 = v29 ^ *(uint128_u *)v24;
                            v7 = v_add64x2(v_mul64x2(v_shuffle32x4(v30, v30, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v30 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v29, v29, 2, 3, 0, 1), v7));
                            v31 = *(uint128_u *)(v22 + 32);
                            v32 = *(uint128_u *)(v24 + 16) ^ v31;
                            v9 = v_add64x2(v_mul64x2(v_shuffle32x4(v32, v32, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v32 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v31, v31, 2, 3, 0, 1), v9));
                            v22 = v22 + 64;
                            v24 = v24 + 8;
                        } while (v23 < v16);
                    continue_b13:
                        v18 = v21 - v16;
                        v33 = v16 << 6;
                        v14 = v14 + v33;
                        v34 = v_lshr64x2(v3, 47) ^ v3 ^ *(uint128_u *)v19;
                        v3 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v34, v34, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v34 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_d8 = v3;
                        v35 = v_lshr64x2(v5, 47) ^ v5 ^ *(uint128_u *)(v19 + 16);
                        v5 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v35, v35, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v35 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_c8 = v5;
                        v36 = v_lshr64x2(v7, 47) ^ v7 ^ *(uint128_u *)(v19 + 32);
                        v7 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v36, v36, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v36 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_b8 = v7;
                        v37 = v9 ^ v_lshr64x2(v9, 47) ^ *(uint128_u *)(v19 + 48);
                        v9 = v_add64x2(v_mul64x2(v37 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v37, v37, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                        local_a8 = v9;
                        if (v18 >= v13) {
                            v16 = v13;
                            v17 = v2;
                            v20 = v20 + v33;
                            v21 = v18;
                        } else {
                            break;
                        }
                    }
                    a1->f0x208_64 = 0;
                    if (v21 == v16) goto L_b18;
                    v17 = v2;
                }
                v38 = v14 + 16;
                v39 = 0;
                v40 = v17 + 32;
                do {
                    v41 = *(uint128_u *)(v38 - 16);
                    v39 = v39 + 1;
                    v42 = *(uint128_u *)(v40 - 32) ^ v41;
                    v3 = v_add64x2(v_add64x2(v3, v_shuffle32x4(v41, v41, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v42, v42, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v42 & u128(0xffffffff, 0xffffffff)));
                    local_d8 = v3;
                    v43 = *(uint128_u *)v38;
                    v44 = *(uint128_u *)(v40 - 16) ^ v43;
                    v5 = v_add64x2(v_add64x2(v5, v_shuffle32x4(v43, v43, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v44, v44, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v44 & u128(0xffffffff, 0xffffffff)));
                    local_c8 = v5;
                    v45 = *(uint128_u *)(v38 + 16);
                    v46 = *(uint128_u *)v40 ^ v45;
                    v7 = v_add64x2(v_add64x2(v7, v_shuffle32x4(v45, v45, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v46, v46, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v46 & u128(0xffffffff, 0xffffffff)));
                    local_b8 = v7;
                    v47 = *(uint128_u *)(v38 + 32);
                    v48 = *(uint128_u *)(v40 + 16) ^ v47;
                    v9 = v_add64x2(v_mul64x2(v_shuffle32x4(v48, v48, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v48 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v47, v47, 2, 3, 0, 1), v9));
                    local_a8 = v9;
                    v38 = v38 + 64;
                    v40 = v40 + 8;
                } while (v39 < v18);
                a1->f0x208_64 = a1->f0x208_64 + v18;
            L_b18:
                a1->f0x200_32 = 0;
                a2 = a2 + v11;
            }
            v49 = (uint64_t)v1 - (uint64_t)a2;
            if ((int64_t)v49 >= 257) {
                v50 = a1->f0x208_64;
                v51 = a1->f0x218_64;
                v52 = a1->f0x220_64;
                v53 = v51 - v50;
                v49 = (v49 - 1) >> 6;
                v54 = v2 + (v50 << 3);
                if (v49 >= v53) {
                    v55 = v52 + (uint64_t)v2;
                    v56 = a2 + 16;
                    do {
                        if (v53 == 0) goto continue_b25;
                        v57 = v56;
                        v58 = 0;
                        v59 = v54 + 32;
                        do {
                            v60 = *(uint128_u *)(v57 - 16);
                            v58 = v58 + 1;
                            v61 = *(uint128_u *)(v59 - 32) ^ v60;
                            v3 = v_add64x2(v_add64x2(v3, v_shuffle32x4(v60, v60, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v61, v61, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v61 & u128(0xffffffff, 0xffffffff)));
                            v62 = *(uint128_u *)v57;
                            v63 = *(uint128_u *)(v59 - 16) ^ v62;
                            v5 = v_add64x2(v_add64x2(v5, v_shuffle32x4(v62, v62, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v63, v63, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v63 & u128(0xffffffff, 0xffffffff)));
                            v64 = *(uint128_u *)(v57 + 16);
                            v65 = *(uint128_u *)v59 ^ v64;
                            v7 = v_add64x2(v_add64x2(v7, v_shuffle32x4(v64, v64, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v65, v65, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v65 & u128(0xffffffff, 0xffffffff)));
                            v66 = *(uint128_u *)(v57 + 32);
                            v67 = *(uint128_u *)(v59 + 16) ^ v66;
                            v9 = v_add64x2(v_add64x2(v9, v_shuffle32x4(v66, v66, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v67, v67, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v67 & u128(0xffffffff, 0xffffffff)));
                            v57 = v57 + 64;
                            v59 = v59 + 8;
                        } while (v58 < v53);
                    continue_b25:
                        v49 = v49 - v53;
                        v68 = v53 << 6;
                        a2 = a2 + v68;
                        v69 = v_lshr64x2(v3, 47) ^ v3 ^ *(uint128_u *)v55;
                        v3 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v69, v69, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v69 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_d8 = v3;
                        v70 = v_lshr64x2(v5, 47) ^ v5 ^ *(uint128_u *)(v55 + 16);
                        v5 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v70, v70, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v70 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_c8 = v5;
                        v71 = v_lshr64x2(v7, 47) ^ v7 ^ *(uint128_u *)(v55 + 32);
                        v7 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v71, v71, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v71 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                        local_b8 = v7;
                        v72 = v_lshr64x2(v9, 47) ^ v9 ^ *(uint128_u *)(v55 + 48);
                        v9 = v_add64x2(v_mul64x2(v72 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v72, v72, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                        local_a8 = v9;
                        v53 = v51;
                        v54 = v2;
                        v56 = v56 + v68;
                    } while (v49 >= v53);
                    a1->f0x208_64 = 0;
                    v54 = v2;
                }
                if (v49 != 0) {
                    v73 = a2 + 16;
                    v74 = 0;
                    v75 = v54 + 32;
                    do {
                        v76 = *(uint128_u *)(v73 - 16);
                        v74 = v74 + 1;
                        v77 = *(uint128_u *)(v75 - 32) ^ v76;
                        v3 = v_add64x2(v_add64x2(v3, v_shuffle32x4(v76, v76, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v77, v77, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v77 & u128(0xffffffff, 0xffffffff)));
                        local_d8 = v3;
                        v78 = *(uint128_u *)v73;
                        v79 = *(uint128_u *)(v75 - 16) ^ v78;
                        v5 = v_add64x2(v_add64x2(v5, v_shuffle32x4(v78, v78, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v79, v79, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v79 & u128(0xffffffff, 0xffffffff)));
                        local_c8 = v5;
                        v80 = *(uint128_u *)(v73 + 16);
                        v81 = *(uint128_u *)v75 ^ v80;
                        v7 = v_add64x2(v_add64x2(v7, v_shuffle32x4(v80, v80, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v81, v81, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v81 & u128(0xffffffff, 0xffffffff)));
                        local_b8 = v7;
                        v82 = *(uint128_u *)(v73 + 32);
                        v83 = *(uint128_u *)(v75 + 16) ^ v82;
                        v9 = v_add64x2(v_add64x2(v9, v_shuffle32x4(v82, v82, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v83, v83, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v83 & u128(0xffffffff, 0xffffffff)));
                        local_a8 = v9;
                        v73 = v73 + 64;
                        v75 = v75 + 8;
                    } while (v74 < v49);
                    a1->f0x208_64 = a1->f0x208_64 + v49;
                    a2 = a2 + (v49 << 6);
                }
                *(uint128_u *)((void *)a1 + 448) = *(uint128_u *)(a2 - 64);
                *(uint128_u *)((void *)a1 + 464) = *(uint128_u *)(a2 - 48);
                *(uint128_u *)((void *)a1 + 480) = *(uint128_u *)(a2 - 32);
                *(uint128_u *)((void *)a1 + 496) = *(uint128_u *)(a2 - 16);
            }
            memcpy((void *)a1 + 256, a2, v1 - (uint64_t)a2, v49) /* likely */;
            a1->f0x200_32 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a2;
            *(uint128_u *)a1 = v3;
            *(uint128_u *)v4 = v5;
            *(uint128_u *)v6 = v7;
            *(uint128_u *)v8 = v9;
        } else {
            memcpy((void *)a1 + ((uint64_t)v10 + 256)) /* likely */;
            a1->f0x200_32 = a1->f0x200_32 + (uint32_t)a3;
        }
    }
    return 0;
}
