/* sub_1410ded90 @ 0x1410ded90
 * 1572 bytes, 55 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410ded90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ded90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ded90_0) == 14, "");

// 0x1410ded90 sub_1410ded90 (1572 bytes)
// likely: that there is no result (heuristic)
void sub_1410ded90(struct s_1410ded90_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1;
    void *v2, *v34, *v35, *v36, *v37, *v43, *v44, *v46, *v47, *v59, *v74, *v75, *v76, *v78, *v79, *v82,
        *v87, *v91, *v92;
    float v3, v27, v77, v80, v81, v83, v84, v85, v86, v88, v89, v90, v94, v95, v96, v97;
    uint32_t v4, v6, v16, v28, v33, v40, v41, v42, v50, v55, v67, v73;
    uint128_t v5, v8, v15, v17, v18, v23, v24, v25, v58, v60, v61, v62, v63, v64, v65, v66;
    uint64_t v7, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v26, v29, v30, v31, v32, v38, v39, v45,
        v48, v49, v51, v52, v53, v54, v56, v57, v68, v69, v70, v71, v72, v93;

    v1 = a7;
    v2 = (void *)a8;
    v3 = as_f32(a6);
    v4 = a1->f0x8_32 >> 1;
    v5 = ((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3)));
    v6 = v4 + 1;
    if (v6 < 8) {
        v7 = 0;
    } else {
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
        v9 = 0;
        v10 = 2;
        do {
            v11 = v9 << 3;
            v12 = (uint64_t)(uint32_t)(v10 + 1) << 3;
            v13 = (uint64_t)(uint32_t)(v10 - 1) << 3;
            v14 = (uint64_t)(uint32_t)v10 << 3;
            v15 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a3 + v12) << 32) | *(uint32_u *)(a3 + v14)) << 64) | (((uint64_t)*(uint32_u *)(a3 + v13) << 32) | *(uint32_u *)(a3 + v11)), v5), v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a2 + v12) << 32) | *(uint32_u *)(a2 + v14)) << 64) | (((uint64_t)*(uint32_u *)(a2 + v13) << 32) | *(uint32_u *)(a2 + v11)), v8));
            *(uint32_u *)(v2 + v11) = v15;
            v16 = (uint32_t)v9 + 8;
            v17 = v_shuffle32x4(v15, v15, 1, 1, 6, 7);
            *(uint32_u *)(v2 + v13) = v17;
            v18 = v_shuffle32x4(v17, v17, 2, 6, 3, 7);
            *(uint32_u *)(v2 + v14) = v18;
            *(uint32_u *)(v2 + v12) = v_shuffle32x4(v18, v18, 2, 6, 3, 7);
            v19 = (uint64_t)(uint32_t)(v10 + 5) << 3;
            v20 = (uint64_t)(uint32_t)(v10 + 3) << 3;
            v21 = (uint64_t)(uint32_t)(v10 + 4) << 3;
            v22 = (uint64_t)(uint32_t)(v10 + 2) << 3;
            v23 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a2 + v19) << 32) | *(uint32_u *)(a2 + v21)) << 64) | (((uint64_t)*(uint32_u *)(a2 + v20) << 32) | *(uint32_u *)(a2 + v22)), v8), v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a3 + v19) << 32) | *(uint32_u *)(a3 + v21)) << 64) | (((uint64_t)*(uint32_u *)(a3 + v20) << 32) | *(uint32_u *)(a3 + v22)), v5));
            *(uint32_u *)(v2 + v22) = v23;
            v24 = v_shuffle32x4(v23, v23, 1, 1, 6, 7);
            *(uint32_u *)(v2 + v20) = v24;
            v25 = v_shuffle32x4(v24, v24, 2, 6, 3, 7);
            *(uint32_u *)(v2 + v21) = v25;
            *(uint32_u *)(v2 + v19) = v_shuffle32x4(v25, v25, 2, 6, 3, 7);
            v9 = v16;
            v10 = (uint32_t)v10 + 8;
        } while (v16 < (v6 & 0xfffffff8));
        v7 = v16;
    }
    if ((uint32_t)v7 < v6) {
        v26 = (uint32_t)v7;
        v27 = 1.0f - v3;
        v28 = v6 - (uint32_t)v7;
        v29 = (uint64_t)a2 - (uint64_t)a3;
        v30 = (uint64_t)v2 - (uint64_t)a3;
        if (v28 >= 4) {
            v31 = ((v28 - 4) >> 2) + 1;
            v32 = v31 << 2;
            v33 = v7 + v32;
            v34 = a3 + 8 + (v26 << 3);
            do {
                v35 = v34 + v29;
                v36 = v34 + v30;
                *(float_u *)(v36 - 8) = v27 * *(float_u *)(v35 - 8) + v3 * *(float_u *)(v34 - 8);
                *(float_u *)v36 = v27 * *(float_u *)v35 + v3 * *(float_u *)v34;
                *(float_u *)(v36 + 8) = v27 * *(float_u *)(v35 + 8) + v3 * *(float_u *)(v34 + 8);
                *(float_u *)(v36 + 16) = v27 * *(float_u *)(v35 + 16) + v3 * *(float_u *)(v34 + 16);
                v34 = v34 + 32;
                v31 = v31 - 1;
            } while (v31 != 0);
            if (v33 >= v6) goto L_b11;
            v26 = v26 + v32;
            v7 = v33;
        }
        v37 = a3 + (v26 << 3);
        v38 = v6 - (uint32_t)v7;
        do {
            *(float_u *)(v37 + v30) = v27 * *(float_u *)(v37 + v29) + v3 * *(float_u *)v37;
            v37 = v37 + 8;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
L_b11:
    if (v1 != 0) {
        if (v6 < 4) {
            v39 = 0;
            v40 = 0;
        } else {
            v41 = ((v4 - 3) >> 2) + 1;
            v42 = v41 << 2;
            v43 = a2 + 12;
            v44 = a4 + 8;
            v45 = v41;
            do {
                *(uint32_u *)(v44 - 8) = *(uint32_u *)(v43 - 8);
                *(uint32_u *)(v44 - 4) = *(uint32_u *)v43;
                *(uint32_u *)v44 = *(uint32_u *)(v43 + 8);
                *(uint32_u *)(v44 + 4) = *(uint32_u *)(v43 + 16);
                v43 = v43 + 32;
                v44 = v44 + 16;
                v45 = v45 - 1;
            } while (v45 != 0);
            if (v42 >= v6) goto L_1410df0e4;
            v39 = (uint64_t)v41 << 2;
            v40 = v42;
        }
        v46 = a2 + 4 + (v39 << 3);
        v47 = a4 + (v39 << 2);
        v48 = v6 - v40;
        do {
            *(uint32_u *)v47 = *(uint32_u *)v46;
            v46 = v46 + 8;
            v47 = v47 + 4;
            v48 = v48 - 1;
        } while (v48 != 0);
    }
    if (v6 < 4) {
        v49 = 0;
    } else {
    L_1410df0e4:
        v50 = 0;
        v51 = 2;
        do {
            v52 = v50;
            v53 = (uint64_t)(uint32_t)(v51 - 1) << 3;
            v54 = (uint64_t)(uint32_t)(v51 + 1) << 3;
            v55 = v50 + 4;
            v56 = v52 << 3;
            v57 = (uint64_t)(uint32_t)v51 << 3;
            v58 = v_fsub32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a3 + v54 + 4) << 32) | *(uint32_u *)(a3 + v57 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a3 + v53 + 4) << 32) | *(uint32_u *)(a3 + v56 + 4)), ((uint128_t)(((uint64_t)*(uint32_u *)(a2 + v54 + 4) << 32) | *(uint32_u *)(a2 + v57 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a2 + v53 + 4) << 32) | *(uint32_u *)(a2 + v56 + 4)));
            v59 = a4 + (v52 << 2);
            v60 = *(uint128_u *)v59;
            *(uint32_u *)(v2 + v56 + 4) = v60;
            v61 = v_shuffle32x4(v60, v60, 1, 1, 6, 7);
            *(uint32_u *)(v2 + v53 + 4) = v61;
            v62 = v_shuffle32x4(v61, v61, 2, 6, 3, 7);
            *(uint32_u *)(v2 + v57 + 4) = v62;
            *(uint32_u *)(v2 + v54 + 4) = v_shuffle32x4(v62, v62, 2, 6, 3, 7);
            v63 = v_fadd32x4(v58, *(uint128_u *)v59);
            v64 = v_fcmp_ole32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v63);
            v65 = (v_fsub32x4(v63, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)) & v64) | (~v64 & v63);
            v66 = v_fcmp_olt32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            *(uint128_u *)v59 = (v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v65) & v66) | (~v66 & v65);
            v50 = v55;
            v51 = (uint32_t)v51 + 4;
        } while (v50 < (v6 & 0xfffffffc));
        v49 = v55;
    }
    if ((uint32_t)v49 >= v6) {
        a1->f0xc_16 = 257;
        return;
    }
    v67 = v6 - (uint32_t)v49;
    v68 = (uint64_t)a3 - (uint64_t)a2;
    v69 = (uint64_t)v2 - (uint64_t)a2;
    v70 = (uint32_t)v49;
    if (v67 >= 4) {
        v71 = ((v67 - 4) >> 2) + 1;
        v72 = v71 << 2;
        v73 = v49 + v72;
        v74 = a2 + 4 + (v70 << 3);
        v75 = a4 + 8 + (v70 << 2);
        do {
            v76 = v74 + v68;
            v77 = *(float_u *)v76 - *(float_u *)v74;
            v78 = v75 - 8;
            v79 = v74 + v69;
            *(uint32_u *)v79 = *(uint32_u *)v78;
            v80 = v77 + *(float_u *)v78;
            *(float_u *)v78 = v80;
            if (v80 >= 3.1415927f) {
                v80 = v80 + -6.2831855f;
                *(float_u *)v78 = v80;
            }
            if (!(v80 >= -3.1415927f)) {
                *(float_u *)v78 = v80 + 6.2831855f;
            }
            v81 = *(float_u *)(v76 + 8) - *(float_u *)(v74 + 8);
            v82 = v75 - 4;
            *(uint32_u *)(v79 + 8) = *(uint32_u *)v82;
            v83 = v81 + *(float_u *)v82;
            *(float_u *)v82 = v83;
            if (v83 >= 3.1415927f) {
                v83 = v83 + -6.2831855f;
                *(float_u *)v82 = v83;
            }
            if (!(v83 >= -3.1415927f)) {
                *(float_u *)v82 = v83 + 6.2831855f;
            }
            v84 = *(float_u *)(v76 + 16) - *(float_u *)(v74 + 16);
            *(uint32_u *)(v79 + 16) = *(uint32_u *)v75;
            v85 = v84 + *(float_u *)v75;
            *(float_u *)v75 = v85;
            if (v85 >= 3.1415927f) {
                v85 = v85 + -6.2831855f;
                *(float_u *)v75 = v85;
            }
            if (!(v85 >= -3.1415927f)) {
                *(float_u *)v75 = v85 + 6.2831855f;
            }
            v86 = *(float_u *)(v76 + 24) - *(float_u *)(v74 + 24);
            v87 = v75 + 4;
            *(uint32_u *)(v79 + 24) = *(uint32_u *)v87;
            v88 = v86 + *(float_u *)v87;
            *(float_u *)v87 = v88;
            if (!(v88 >= 3.1415927f)) {
                v89 = v88;
            } else {
                v90 = v88 + -6.2831855f;
                *(float_u *)v87 = v90;
                v89 = v90;
            }
            if (!(v89 >= -3.1415927f)) {
                *(float_u *)v87 = v89 + 6.2831855f;
            }
            v74 = v74 + 32;
            v75 = v75 + 16;
            v71 = v71 - 1;
        } while (v71 != 0);
        if (v73 >= v6) {
            a1->f0xc_16 = 257;
            return;
        }
        v70 = v70 + v72;
        v49 = v73;
    }
    v91 = a2 + 4 + (v70 << 3);
    v92 = a4 + (v70 << 2);
    v93 = v6 - (uint32_t)v49;
    do {
        v94 = *(float_u *)(v91 + v68) - *(float_u *)v91;
        *(uint32_u *)(v91 + v69) = *(uint32_u *)v92;
        v95 = v94 + *(float_u *)v92;
        *(float_u *)v92 = v95;
        if (!(v95 >= 3.1415927f)) {
            v96 = v95;
        } else {
            v97 = v95 + -6.2831855f;
            *(float_u *)v92 = v97;
            v96 = v97;
        }
        if (!(v96 >= -3.1415927f)) {
            *(float_u *)v92 = v96 + 6.2831855f;
        }
        v91 = v91 + 8;
        v92 = v92 + 4;
        v93 = v93 - 1;
    } while (v93 != 0);
    a1->f0xc_16 = 257;
    return;
}
