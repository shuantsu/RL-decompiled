/* sub_1410b6ef0 @ 0x1410b6ef0
 * 1522 bytes, 71 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * structure: 37 ifs, 0 switches, 12 loops, 3 gotos, 3 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410b6ef0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50 (unused), i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b6ef0 sub_1410b6ef0 (1522 bytes)
// likely: that there is no result (heuristic)
void sub_1410b6ef0(int32_t a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12)
{
    void *v1, *v4, *v5, *v6, *v13, *v14, *v35, *v36, *v37, *v38, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v63, *v64, *v68, *v69, *v70;
    int32_t v2, v3, v9, v10, v17, v18, v20, v21, v22, v23, v24, v25, v28, v29, v31, v32, v41, v42, v43,
        v44;
    uint64_t v7, v11, v19, v26, v30, v33, v34, v45, v46, v47, v61, v62, v65, v66, v67;
    bool v8, v12;
    uint32_t v15, v16;
    uint128_t v27, v39, v40, v60;

    v1 = (void *)a9;
    v2 = a11;
    v3 = a12;
    v4 = (void *)a7;
    v5 = (void *)a8;
    v6 = (void *)a6;
    v7 = a5;
    v8 = a4 == 0;
    if (v8 || a3 == 0) {
        v9 = a1 >> 2;
        v10 = a2 >> 2;
        v11 = v7 + ((int64_t)v9 << 2);
        v12 = a3 == 0;
        v13 = v6 + ((int64_t)(v12 ? v9 : v10) << 2);
        if (v8 || v12) {
            v14 = v4 + ((int64_t)a1 >> 1 << 2);
            if (v8 || a3 == 0) {
                if (!v12 && a4 == 0) {
                    v15 = v9;
                    v16 = v10;
                    v17 = v10 - v9;
                    goto L_b14;
                }
                v16 = v10;
                v15 = v9;
                v5 = v4;
            } else {
                v16 = v10;
                v15 = v9;
            }
        } else {
            v16 = v10;
            v15 = v9;
            v14 = v5 + ((int64_t)a2 >> 1 << 2);
        }
    } else {
        v18 = a2 >> 2;
        v19 = (int64_t)v18 << 2;
        v16 = v18;
        v15 = a1 >> 2;
        v13 = v6 + v19;
        v11 = v7 + v19;
        v14 = v5 + ((int64_t)a2 >> 1 << 2);
    }
    if (a3 == 0 || a4 == 0) {
        v17 = 0;
        v4 = v5;
    L_b14:
        v20 = v15;
        if (a3 == 0 && !v8) {
            v21 = v16 - v15;
            goto L_b18;
        }
        v5 = v4;
    } else {
        v17 = 0;
        v20 = v16;
    }
    v4 = v5;
    v21 = 0;
L_b18:
    if (v17 == 0) {
        v22 = v3;
        v23 = v2;
    } else {
        v24 = v3 < v17 ? v3 : v17;
        v25 = v2 < v17 ? v2 : v17;
        v26 = (uint64_t)v13 - ((int64_t)v24 << 2);
        v23 = v2 - v25;
        v22 = v3 - v24;
        v13 = v13 + (-(int64_t)v25 << 2);
        if ((uint64_t)v13 > v26) {
            if (((uint32_t)(v26 | (uint64_t)v13 | (uint64_t)v1) & 0xf) != 0) {
                do {
                    v13 = v13 - 4;
                    *(uint32_u *)v1 = *(uint32_u *)v13;
                    v1 = v1 + 4;
                } while ((uint64_t)v13 > v26);
            } else {
                do {
                    v13 = v13 - 16;
                    v27 = *(uint128_u *)v13;
                    *(uint128_u *)v1 = v_shuffle32x4(v27, v27, 3, 2, 5, 4);
                    v1 = v1 + 16;
                } while ((uint64_t)v13 > v26);
            }
        }
    }
    v28 = v22 < v20 ? v22 : v20;
    v29 = v23 < v20 ? v23 : v20;
    v30 = (uint64_t)v13 - ((int64_t)v28 << 2);
    v31 = v23 - v29;
    v32 = v22 - v28;
    v33 = (int64_t)v29 << 2;
    v34 = (uint64_t)v13 - v33;
    v35 = (void *)(v11 - v33);
    v36 = v14 - v33;
    v37 = v4 + v33;
    if (v34 > v30) {
        if (((uint32_t)(v30 | v34 | (uint64_t)v1) & 0xf) != 0) {
            for (;;) {
                v36 = v36 - 4;
                v35 = v35 - 4;
                v34 = v34 - 4;
                v38 = v37 + 4;
                *(float_u *)v1 = *(float_u *)v37 * *(float_u *)v35 + *(float_u *)v36 * *(float_u *)v34;
                v1 = v1 + 4;
                if (v34 > v30) {
                    v37 = v38;
                } else {
                    v37 = v38;
                    break;
                }
            }
        } else {
            do {
                v39 = *(uint128_u *)v37;
                v35 = v35 - 16;
                v34 = v34 - 16;
                v36 = v36 - 16;
                v37 = v37 + 16;
                v40 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 3, 2, 5, 4), *(uint128_u *)v35), v_fmul32x4(*(uint128_u *)v36, *(uint128_u *)v34));
                *(uint128_u *)v1 = v_shuffle32x4(v40, v40, 3, 2, 5, 4);
                v1 = v1 + 16;
            } while (v34 > v30);
        }
    }
    v41 = v32 < v20 ? v32 : v20;
    v42 = v31 < v20 ? v31 : v20;
    v43 = v32 - v41;
    v44 = v31 - v42;
    v45 = v34 + ((int64_t)v41 << 2);
    v46 = (int64_t)v42 << 2;
    v47 = v34 + v46;
    v48 = v35 + v46;
    v49 = v36 - v46;
    v50 = v37 + v46;
    if (v47 < v45) {
        if (((uint32_t)(v45 | v47 | (uint64_t)v1) & 0xf) != 0) {
            if (((v45 - v47 + 3) & 0xfffffffffffffffc) >= 16) {
                do {
                    *(float_u *)v1 = *(float_u *)(v49 - 4) * *(float_u *)v47 - *(float_u *)v48 * *(float_u *)v50;
                    *(float_u *)(v1 + 4) = *(float_u *)(v49 - 8) * *(float_u *)(v47 + 4) - *(float_u *)(v50 + 4) * *(float_u *)(v48 + 4);
                    v51 = v49 - 16;
                    *(float_u *)(v1 + 8) = *(float_u *)(v49 - 12) * *(float_u *)(v47 + 8) - *(float_u *)(v50 + 8) * *(float_u *)(v48 + 8);
                    v52 = (void *)(v47 + 16);
                    v53 = v50 + 16;
                    v54 = v48 + 16;
                    *(float_u *)(v1 + 12) = *(float_u *)(v47 + 12) * *(float_u *)v51 - *(float_u *)(v50 + 12) * *(float_u *)(v48 + 12);
                    v1 = v1 + 16;
                    v49 = v51;
                    v47 = (uint64_t)v52;
                    v48 = v54;
                    v50 = v53;
                } while (v47 < v45 - 12);
                if ((uint64_t)v52 >= v45) {
                    v48 = v54;
                    goto L_b44;
                }
                v50 = v53;
                v47 = (uint64_t)v52;
                v49 = v51;
                v48 = v54;
            }
            v55 = (void *)v47;
            for (;;) {
                v49 = v49 - 4;
                v56 = v48 + 4;
                v57 = v55 + 4;
                *(float_u *)v1 = *(float_u *)v49 * *(float_u *)v55 - *(float_u *)(v50 - v47 + (uint64_t)v55) * *(float_u *)v48;
                v1 = v1 + 4;
                if ((uint64_t)v57 < v45) {
                    v55 = v57;
                    v48 = v56;
                } else {
                    v48 = v56;
                    break;
                }
            }
        } else {
            do {
                v49 = v49 - 16;
                v58 = (void *)(v47 + 16);
                v59 = v48 + 16;
                v60 = *(uint128_u *)v49;
                *(uint128_u *)v1 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 3, 2, 5, 4), *(uint128_u *)v47), v_fmul32x4(*(uint128_u *)v50, *(uint128_u *)v48));
                v1 = v1 + 16;
                v47 = (uint64_t)v58;
                v48 = v59;
                v50 = v50 + 16;
            } while (v47 < v45);
            v48 = v59;
        }
    }
L_b44:
    if (v21 == 0) {
        return;
    }
    v61 = (uint64_t)v48 + ((int64_t)(v43 < v21 ? v43 : v21) << 2);
    v62 = (uint64_t)v48 + ((int64_t)(v44 < v21 ? v44 : v21) << 2);
    if ((((uint8_t)v61 | (uint8_t)v62 | (uint8_t)(uint64_t)v1) & 0xf) == 0) {
        if (v62 >= v61) {
            return;
        }
        if (((v61 - v62 + 15) & 0xfffffffffffffff0) >= 64) {
            do {
                *(uint128_u *)v1 = *(uint128_u *)v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_u *)(v1 + 16) = *(uint128_u *)(v62 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_u *)(v1 + 32) = *(uint128_u *)(v62 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = (void *)(v62 + 64);
                *(uint128_u *)(v1 + 48) = *(uint128_u *)(v62 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
                v1 = v1 + 64;
                v62 = (uint64_t)v63;
            } while (v62 < v61 - 48);
            if ((uint64_t)v63 >= v61) {
                return;
            }
            v62 = (uint64_t)v63;
        }
        v64 = (void *)v62;
        do {
            *(uint128_u *)(v1 - v62 + (uint64_t)v64) = *(uint128_u *)v64 ^ u128(0x8000000080000000, 0x8000000080000000);
            v64 = v64 + 16;
        } while ((uint64_t)v64 < v61);
        return;
    }
    v65 = v62 > v61 ? 0 : (v61 - v62 + 3) >> 2;
    if (v65 != 0 && v65 >= 16) {
        v66 = (v65 - 1) << 2;
        if ((uint64_t)v1 > v62 + v66 || (uint64_t)v1 + v66 < v62) {
            v67 = 0;
            for (;;) {
                v67 = v67 + 16;
                *(uint128_u *)v1 = *(uint128_u *)v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_u *)(v1 + 16) = *(uint128_u *)(v62 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_u *)(v1 + 32) = *(uint128_u *)(v62 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v68 = (void *)(v62 + 64);
                *(uint128_u *)(v1 + 48) = *(uint128_u *)(v62 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
                v1 = v1 + 64;
                if (v67 < (v65 & 0xfffffffffffffff0)) {
                    v62 = (uint64_t)v68;
                } else {
                    v62 = (uint64_t)v68;
                    break;
                }
            }
        }
    }
    if (v62 >= v61) {
        return;
    }
    if (((v61 - v62 + 3) & 0xfffffffffffffffc) >= 16) {
        do {
            *(uint32_u *)v1 = *(uint32_u *)v62 ^ 0x80000000;
            *(uint32_u *)(v1 + 4) = *(uint32_u *)(v62 + 4) ^ 0x80000000;
            *(uint32_u *)(v1 + 8) = (uint128_t)*(uint32_u *)(v62 + 8) ^ 0x80000000;
            v69 = (void *)(v62 + 16);
            *(uint32_u *)(v1 + 12) = *(uint32_u *)(v62 + 12) ^ 0x80000000;
            v1 = v1 + 16;
            v62 = (uint64_t)v69;
        } while (v62 < v61 - 12);
        if ((uint64_t)v69 >= v61) {
            return;
        }
        v62 = (uint64_t)v69;
    }
    do {
        v70 = (void *)(v62 + 4);
        *(uint32_u *)v1 = (uint128_t)*(uint32_u *)v62 ^ 0x80000000;
        v62 = (uint64_t)v70;
        v1 = v1 + 4;
    } while (v62 < v61);
    return;
}
