/* sub_1410b4750 @ 0x1410b4750
 * 1611 bytes, 75 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b4cef sub_1410b5130
 * structure: 38 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423963b0 g_1423963b0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1410b4750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b4750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4750_0) == 60, "");

struct s_1410b4750_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4750_3) == 88, "");

struct s_1410b4750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4750_2) == 16, "");

struct s_1410b4750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4750_1) == 28, "");

// 0x1410b4750 sub_1410b4750 (1611 bytes)
// likely: the result (heuristic)
int32_t sub_1410b4750(struct s_1410b4750_0 *a1, struct s_1410b4750_1 *a2, struct s_1410b4750_2 *a3, struct s_1410b4750_3 *a4)
{
    int8_t v1, v11, v24, v28, v34, v40, v48, v52, v86;
    void *v2, *v10, *v23, *v29, *v33, *v41, *v49, *v53, *v59, *v60, *v65, *v85, *v96;
    int32_t v3, v9, v12, v15, v16, v17, v22, v25, v30, v36, v39, v42, v46, v47, v50, v54, v57, v78, v80,
        v83, v87, v89, v90, v92, v93, v94, v97, v99, v103, v104, v106, v107;
    uint32_t v4, v6, v7, v18, v20, v21, v51, v55, v56, v62, v63, v66, v67, v69, v70, v72, v73, v76, v77,
        v81;
    uint64_t v5, v8, v14, v19, v27, v32, v37, v38, v44, v58, v61, v64, v68, v74, v75, v79, v84, v95, v98;
    uint8_t v13, v26, v31, v35, v43, v45, v101, v102;
    bool v71;
    int64_t v82;
    uint16_t v88, v91, v100, v105;

    v1 = a3->f0x8_8;
    v2 = (void *)a3->f0x0_64;
    v3 = (int32_t)v1 + 5;
    v4 = ((uint32_t)*(uint16_u *)v2 >> (v1 & 0x1f)) & 0x1f;
    a3->f0x8_8 = (uint8_t)v3 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v3 >> 3);
    a3->f0x0_64 = ((int64_t)v3 >> 3) + (uint64_t)v2;
    a1->f0x30_32 = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (v4 + 3) & 0xfffffffc;
        v7 = a4->f0x50_32 + v6;
        if (v7 > a4->f0x54_32) {
            v5 = 0;
        } else {
            v5 = a4->f0x48_64;
            a4->f0x50_32 = v7;
            a4->f0x48_64 = v6 + v5;
        }
    }
    a1->f0x8_64 = v5;
    if ((int32_t)a1->f0x30_32 < 1) {
        v8 = 0xffffffff;
    } else {
        v9 = 0;
        v8 = 0xffffffff;
        do {
            v10 = (void *)a3->f0x0_64;
            v11 = a3->f0x8_8;
            v12 = (int32_t)v11 + 4;
            v13 = ((uint32_t)*(uint16_u *)v10 >> (v11 & 0x1f)) & 0xf;
            a3->f0x8_8 = (uint8_t)v12 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v12 >> 3);
            v14 = v9;
            a3->f0x0_64 = ((int64_t)v12 >> 3) + (uint64_t)v10;
            *(uint8_t *)(v14 + a1->f0x8_64) = v13;
            v15 = *(int8_t *)(v14 + a1->f0x8_64);
            v8 = (int32_t)v8 >= v15 ? (uint32_t)v8 : (uint32_t)v15;
            v16 = v9 + 1;
            v9 = v16;
        } while (v9 < (int32_t)a1->f0x30_32);
    }
    v17 = v8 + 1;
    v18 = v17 * 11;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v20 = (v18 + 3) & 0xfffffffc;
        v21 = a4->f0x50_32 + v20;
        if (v21 > a4->f0x54_32) {
            v19 = 0;
        } else {
            v19 = a4->f0x48_64;
            a4->f0x50_32 = v21;
            a4->f0x48_64 = v20 + v19;
        }
    }
    a1->f0x0_64 = v19;
    if (v17 >= 1) {
        v22 = 0;
        do {
            v23 = (void *)a3->f0x0_64;
            v24 = a3->f0x8_8;
            v25 = (int32_t)v24 + 3;
            v26 = (uint8_t)(((uint32_t)*(uint16_u *)v23 >> (v24 & 0x1f)) & 7) + 1;
            a3->f0x8_8 = (uint8_t)v25 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v25 >> 3);
            a3->f0x0_64 = ((int64_t)v25 >> 3) + (uint64_t)v23;
            v27 = (int64_t)v22 * 11;
            *(uint8_t *)(v27 + a1->f0x0_64) = v26;
            v28 = a3->f0x8_8;
            v29 = (void *)a3->f0x0_64;
            v30 = (int32_t)v28 + 2;
            v31 = ((uint32_t)*(uint16_u *)v29 >> (v28 & 0x1f)) & 3;
            a3->f0x8_8 = (uint8_t)v30 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v30 >> 3);
            a3->f0x0_64 = ((int64_t)v30 >> 3) + (uint64_t)v29;
            *(uint8_t *)(v27 + a1->f0x0_64 + 1) = v31;
            v32 = a1->f0x0_64 + v27;
            if (*(uint8_t *)(v32 + 1) == 0) {
                *(uint8_t *)(v32 + 2) = 0;
            } else {
                v33 = (void *)a3->f0x0_64;
                v34 = a3->f0x8_8;
                v35 = ashr16(*(uint16_u *)v33, v34 & 0x1f);
                v36 = (int32_t)v34 + 8;
                a3->f0x8_8 = (uint8_t)v36 & 7;
                a3->f0xc_32 = a3->f0xc_32 - (v36 >> 3);
                a3->f0x0_64 = ((int64_t)v36 >> 3) + (uint64_t)v33;
                *(uint8_t *)(v27 + a1->f0x0_64 + 2) = v35;
                if (*(uint8_t *)(v27 + a1->f0x0_64 + 2) >= (int32_t)a2->f0x18_32) {
                    return 0xffffffff;
                }
            }
            v37 = a1->f0x0_64 + v27;
            if (*(uint8_t *)(v37 + 2) >= (int32_t)a2->f0x18_32) {
                return 0xffffffff;
            }
            if ((int32_t)((uint32_t)1 << (*(uint8_t *)(v37 + 1) & 0x1f)) < 1) goto continue_1410b4a23;
            v38 = 0;
            v39 = 0;
            do {
                v40 = a3->f0x8_8;
                v41 = (void *)a3->f0x0_64;
                v42 = (int32_t)v40 + 8;
                v43 = (uint8_t)ashr16(*(uint16_u *)v41, v40 & 0x1f) - 1;
                a3->f0x8_8 = (uint8_t)v42 & 7;
                a3->f0xc_32 = a3->f0xc_32 - (v42 >> 3);
                a3->f0x0_64 = ((int64_t)v42 >> 3) + (uint64_t)v41;
                *(uint8_t *)(v27 + v38 + a1->f0x0_64 + 3) = v43;
                v44 = a1->f0x0_64 + v27;
                v45 = *(uint8_t *)(v38 + v44 + 3);
                if (v45 >= (int32_t)a2->f0x18_32 && v45 != 255) {
                    return 0xffffffff;
                }
                v46 = v39 + 1;
                v38 = v38 + 1;
                v39 = v46;
            } while (v39 < (int32_t)((uint32_t)1 << (*(uint8_t *)(v44 + 1) & 0x1f)));
        continue_1410b4a23:
            v47 = v22 + 1;
            v22 = v47;
        } while (v22 < v17);
    }
    v48 = a3->f0x8_8;
    v49 = (void *)a3->f0x0_64;
    v50 = (int32_t)v48 + 2;
    v51 = (uint32_t)*(uint16_u *)v49 >> (v48 & 0x1f);
    a3->f0x8_8 = (uint8_t)v50 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v50 >> 3);
    a3->f0x0_64 = ((int64_t)v50 >> 3) + (uint64_t)v49;
    a1->f0x38_32 = (v51 & 3) + 1;
    v52 = a3->f0x8_8;
    v53 = (void *)a3->f0x0_64;
    v54 = (int32_t)v52 + 4;
    v55 = (uint32_t)*(uint16_u *)v53 >> (v52 & 0x1f);
    a3->f0x8_8 = (uint8_t)v54 & 7;
    v56 = v55 & 0xf;
    a3->f0xc_32 = a3->f0xc_32 - (v54 >> 3);
    a3->f0x0_64 = ((int64_t)v54 >> 3) + (uint64_t)v53;
    v57 = a1->f0x30_32;
    if (v57 < 1) {
        v58 = 0;
    } else {
        v59 = (void *)a1->f0x0_64;
        v60 = (void *)a1->f0x8_64;
        v58 = 0;
        v61 = (uint32_t)v57;
        do {
            v58 = (uint32_t)v58 + *(int8_t *)(v59 + (int64_t)*(int8_t *)v60 * 11);
            v60 = v60 + 1;
            v61 = v61 - 1;
        } while (v61 != 0);
    }
    v62 = v58 + 2;
    v63 = v62 << 1;
    if (v63 == 0) {
        v64 = 0;
        v65 = (void *)a4 + 72;
    } else {
        v66 = (v63 + 3) & 0xfffffffc;
        v67 = a4->f0x50_32 + v66;
        if (v67 > a4->f0x54_32) {
            v64 = 0;
            v65 = (void *)a4 + 72;
        } else {
            v64 = a4->f0x48_64;
            a4->f0x50_32 = v67;
            a4->f0x48_64 = v66 + v64;
            v65 = (void *)a4 + 72;
        }
    }
    a1->f0x10_64 = v64;
    if (v62 == 0) {
        v68 = 0;
    } else {
        v69 = (v62 + 3) & 0xfffffffc;
        v70 = a4->f0x50_32 + v69;
        if (v70 > a4->f0x54_32) {
            v65 = (void *)a4 + 72;
            v68 = 0;
        } else {
            v68 = *(uint64_u *)v65;
            a4->f0x50_32 = v70;
            *(uint64_u *)v65 = v69 + v68;
        }
    }
    a1->f0x18_64 = v68;
    v71 = (uint32_t)v58 == 0;
    if (!v71) {
        v72 = (uint32_t)(v58 + 3) & 0xfffffffc;
        v73 = a4->f0x50_32 + v72;
        if (v73 <= a4->f0x54_32) {
            v74 = *(uint64_u *)v65;
            a4->f0x50_32 = v73;
            *(uint64_u *)v65 = v72 + v74;
            a1->f0x28_64 = v74;
            goto L_b43;
        }
        v65 = (void *)a4 + 72;
    }
    a1->f0x28_64 = 0;
    if (v71) {
        v75 = 0;
        goto L_b46;
    }
L_b43:
    v76 = (uint32_t)(v58 + 3) & 0xfffffffc;
    v77 = a4->f0x50_32 + v76;
    if (v77 > a4->f0x54_32) {
        v75 = 0;
    } else {
        v75 = *(uint64_u *)v65;
        a4->f0x50_32 = v77;
        *(uint64_u *)v65 = v76 + v75;
    }
L_b46:
    v78 = a1->f0x30_32;
    a1->f0x20_64 = v75;
    if (v78 < 1) {
        v79 = 0;
    } else {
        v80 = 0;
        v81 = 0;
        v82 = 0;
        do {
            v83 = v81 + *(int8_t *)((int64_t)*(int8_t *)(v80 + a1->f0x8_64) * 11 + a1->f0x0_64);
            if (v82 >= v83) goto continue_b52;
            v84 = (v82 << 1) + 4;
            do {
                v85 = (void *)a3->f0x0_64;
                v86 = a3->f0x8_8;
                v87 = v86 + v56;
                v88 = (uint32_t)(*(int64_u *)v85 >> (v86 & 0x3f)) & *(uint32_u *)(g_1423963b0 + ((uint64_t)v56 << 2));
                a3->f0x8_8 = (uint8_t)v87 & 7;
                a3->f0xc_32 = a3->f0xc_32 - (v87 >> 3);
                a3->f0x0_64 = ((int64_t)v87 >> 3) + (uint64_t)v85;
                *(uint16_u *)(v84 + a1->f0x10_64) = v88;
                if (v88 >= (int32_t)rol32(1, (uint8_t)v56)) {
                    return 0xffffffff;
                }
                v82 = v82 + 1;
                v84 = v84 + 2;
            } while (v82 < v83);
        continue_b52:
            v89 = v80 + 1;
            v80 = v89;
            v81 = v83;
        } while (v80 < (int32_t)a1->f0x30_32);
        v79 = (uint32_t)v83;
    }
    if ((int32_t)a3->f0xc_32 <= -1) {
        return 0xffffffff;
    }
    *(uint16_u *)a1->f0x10_64 = 0;
    *(uint16_u *)(a1->f0x10_64 + 2) = shl16(1, (uint8_t)v56);
    v90 = v79 + 2;
    a1->f0x34_32 = v90;
    if (v90 < 1) {
        v91 = v90;
    } else {
        v92 = 0;
        do {
            *(uint8_t *)(v92 + a1->f0x18_64) = v92;
            v93 = v92 + 1;
            v94 = a1->f0x34_32;
            v92 = v93;
        } while (v92 < v94);
        v91 = v94;
    }
    sub_1410b5130(a1->f0x18_64, a1->f0x10_64, v91);
    if ((int32_t)(a1->f0x34_32 - 2) < 1) {
        return 0;
    }
    v95 = 0;
    do {
        v96 = (void *)a1->f0x10_64;
        v97 = v95 + 2;
        v98 = (int32_t)v95;
        v99 = *(uint16_u *)(v96 + 2);
        v100 = *(uint16_u *)(v96 + (v98 << 1) + 4);
        if (v97 < 1) {
            v101 = 0;
            v102 = 1;
            goto continue_b68;
        }
        v103 = 0;
        v104 = 0;
        v101 = 0;
        v102 = 1;
        do {
            v105 = *(uint16_u *)v96;
            if (v105 > v103 && v105 < v100) {
                v103 = v105;
                v101 = v104;
            }
            if (v105 < v99 && v105 > v100) {
                v99 = v105;
                v102 = v104;
            }
            v106 = v104 + 1;
            v96 = v96 + 2;
            v104 = v106;
        } while (v104 < v97);
    continue_b68:
        v107 = (uint32_t)v95 + 1;
        *(uint8_t *)(v98 + a1->f0x28_64) = v101;
        *(uint8_t *)(v98 + a1->f0x20_64) = v102;
        v95 = (uint32_t)v107;
    } while (v107 < (int32_t)(a1->f0x34_32 - 2));
    return 0;
}
