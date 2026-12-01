/* sub_140f868c0 @ 0x140f868c0
 * 1917 bytes, 68 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f869b6 sub_140f813f0
 *   0x140f869d1 sub_140f813f0
 *   0x140f869f0 sub_140f813f0
 *   0x140f86a0c sub_140f813f0
 *   0x140f86a28 sub_140f813f0
 *   0x140f86a43 sub_140f813f0
 *   0x140f86a62 sub_140f813f0
 *   0x140f86a7e sub_140f813f0
 *   0x140f86bb0 sub_140f813f0
 *   0x140f86bd2 sub_140f813f0
 *   0x140f86bf4 sub_140f813f0
 *   0x140f86c0f sub_140f813f0
 *   0x140f86ca8 sub_140f85730
 *   0x140f86cfe sub_140f813f0
 *   0x140f86ed3 sub_140f813f0
 * structure: 32 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f868c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f868c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f868c0_1) == 12, "");

struct s_140f868c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f868c0_0) == 12, "");

// 0x140f868c0 sub_140f868c0 (1917 bytes)
// likely: that there is no result (heuristic)
void sub_140f868c0(struct s_140f868c0_0 *a1, struct s_140f868c0_1 *a2, float a3, int32_t a4)
{
    int32_t v1, v5, v9, v17, v19, v21, v22, v26, v28, v29, v30, v31, v32, v34, v36, v40, v41, v45, v47,
        v48, v49, v51, v56, v61, v63, v72, v73, v74, v76, v81, v83, v84, v85, v88, v89, v98, v99, v101,
        v103;
    bool v2;
    void *v3, *v8, *v10, *v15, *v18, *v39, *v42, *v43, *v55, *v80, *v82, *v102;
    int64_t v4, v37, v64, v79, v90;
    uint64_t v6, v7, v33, v35, v38, v53, v58, v60, v65, v66, v67, v68, v69, v70, v71, v75, v77, v78, v91,
        v92, v93, v94, v95, v96, v97, v100, v104;
    uint32_t v11, v12, v13, v14, v16, v20, v23, v24, v25, v27, v44, v46, v50, v52, v54, v57, v86, v87,
        v105;
    float v59, v62;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(ptr_u *)shadow_1 = a2;
    v1 = a1->f0x8_32;
    v2 = v1 < 1;
    if (!v2) {
        v3 = (void *)(a1->f0x0_64 + 12);
        v4 = 0;
        do {
            if (*(uint16_u *)v3 == 0) goto continue_140f8691b;
            v5 = v1 / 4;
            if (v5 < 1) goto L_b17;
            v6 = 0;
            v7 = 0;
            do {
                v8 = (void *)a1->f0x0_64;
                v9 = v6 + 1;
                v10 = v8 + v7;
                v11 = *(uint32_u *)(v8 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)(v9 % v5) << 2) + 3) << 2)) ^ *(uint32_u *)(v10 + 12);
                if ((uint16_t)v11 != 0 || (v11 >> 17) & 1) {
                    v12 = *(uint32_u *)v10;
                    sub_140f813f0(a2, a2->f0x8_32 + 1);
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v12;
                    v13 = *(uint32_u *)(a1->f0x0_64 + v7 + 4);
                    sub_140f813f0(a2, a2->f0x8_32 + 1);
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v13;
                    v14 = *(uint32_u *)(a1->f0x0_64 + v7 + 8);
                    sub_140f813f0(a2, a2->f0x8_32 + 1);
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v14;
                    sub_140f813f0(a2, a2->f0x8_32 + 1);
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v6;
                }
                v6 = (uint32_t)v9;
                v7 = v7 + 16;
            } while (v9 < v5);
            goto L_b17;
        continue_140f8691b:
            v4 = v4 + 4;
            v3 = v3 + 16;
        } while (v4 < v1);
    }
    v15 = (void *)a1->f0x0_64;
    v16 = *(uint32_u *)(v15 + 4);
    v17 = *(uint32_u *)v15;
    v18 = v15 + 8;
    v19 = *(uint32_u *)v18;
    local_88 = v16;
    local_84 = v16;
    if (v2) {
        v20 = 0;
        v21 = v17;
        v22 = v19;
        v23 = 0;
        v24 = v16;
    } else {
        v25 = 0;
        v21 = v17;
        v22 = v19;
        v20 = 0;
        v23 = 0;
        v24 = v16;
        do {
            v26 = *(uint32_u *)(v18 - 8);
            v27 = *(uint32_u *)(v18 - 4);
            v28 = *(uint32_u *)v18;
            if (v26 < v17 || (v26 == v17 && v28 < v19)) {
                local_88 = v27;
                v17 = v26;
                v19 = v28;
                v20 = v25 >> 2;
                v16 = v27;
            }
            if (v26 > v21 || (v26 == v21 && v28 > v22)) {
                local_84 = v27;
                v21 = v26;
                v22 = v28;
                v23 = v25 >> 2;
                v24 = v27;
            }
            v29 = v25 + 4;
            v18 = v18 + 16;
            v25 = v29;
        } while ((int32_t)v25 < v1);
    }
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v17;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v16;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v19;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v20;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v21;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v24;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v22;
    sub_140f813f0(a2, a2->f0x8_32 + 1);
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(a2->f0x8_32 - 1) << 2)) = v23;
L_b17:
    v30 = a1->f0x8_32;
    local_84 = 0;
    v31 = v30 / 4;
    v32 = (int32_t)a2->f0x8_32 / 4;
    if (v32 >= 1) {
        local_70 = 0;
        local_68 = 0;
        v33 = 0;
        v34 = v32;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        do {
            v39 = (void *)a2->f0x0_64;
            v40 = v33 + 1;
            local_78 = v40;
            v41 = v40 % v34;
            v42 = v39 + v35;
            v43 = v42 + 8;
            v44 = *(uint32_u *)v43;
            v45 = *(uint32_u *)v42;
            v46 = *(uint32_u *)(v42 + 12);
            local_80 = v44;
            v47 = v41 << 2;
            v48 = *(uint32_u *)(v39 + ((int64_t)v47 << 2));
            v49 = *(uint32_u *)(v39 + ((int64_t)(v47 + 2) << 2));
            local_7c = v49;
            v50 = *(uint32_u *)(v39 + ((int64_t)(v47 + 3) << 2));
            if (v48 > v45 || (v48 == v45 && v49 > *(int32_u *)v43)) {
                v51 = v46 + 1;
                v52 = v50;
                v53 = 1;
            } else {
                v54 = v31 - 1;
                v51 = v54 + v50;
                v52 = v46;
                v53 = v54;
            }
            v55 = (void *)a1->f0x0_64;
            v56 = v51 % v31;
            v57 = *(uint32_u *)(v55 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)v56 << 2) + 3) << 2));
            if ((uint16_t)v57 == 0 || (v57 >> 17) & 1) {
                if ((uint32_t)v56 != v52) {
                    v58 = (uint32_t)v56;
                    v59 = 0.0f;
                    v60 = 0xffffffff;
                    do {
                        v61 = v58 << 2;
                        v62 = as_f32((uint32_t)sub_140f85730(*(uint32_u *)(v55 + ((int64_t)v61 << 2)), *(uint32_u *)(v55 + ((int64_t)(v61 + 2) << 2)), (uint32_t)v45, v44, v48, v49));
                        if (v62 > v59) {
                            v59 = v62;
                            v60 = (uint32_t)v58;
                        }
                        v63 = (int32_t)(v58 + v53) % v31;
                        v58 = (uint32_t)v63;
                    } while ((uint32_t)v63 != v52);
                    a2 = *(ptr_u *)shadow_1;
                    if ((uint32_t)v60 == -1) {
                        v35 = v38;
                    } else {
                        if (v59 > a3 * a3) {
                            sub_140f813f0(a2, a2->f0x8_32 + 4);
                            v64 = (int32_t)a2->f0x8_32 / 4 - 1;
                            if (v64 > v37) {
                                v65 = v64 << 4;
                                v66 = v64 - v37;
                                do {
                                    v65 = v65 - 16;
                                    v67 = v65 + a2->f0x0_64;
                                    *(uint32_u *)(v67 + 16) = *(uint32_u *)v67;
                                    v68 = v65 + a2->f0x0_64;
                                    *(uint32_u *)(v68 + 20) = *(uint32_u *)(v68 + 4);
                                    v69 = v65 + a2->f0x0_64;
                                    *(uint32_u *)(v69 + 24) = *(uint32_u *)(v69 + 8);
                                    v70 = v65 + a2->f0x0_64;
                                    *(uint32_u *)(v70 + 28) = *(uint32_u *)(v70 + 12);
                                    v66 = v66 - 1;
                                } while (v66 != 0);
                            }
                            *(uint32_u *)(v38 + a2->f0x0_64 + 16) = *(uint32_u *)(a1->f0x0_64 + ((int64_t)(int32_t)(v60 << 2) << 2));
                            v71 = (int64_t)(int32_t)v60 << 4;
                            *(uint32_u *)(v38 + a2->f0x0_64 + 20) = *(uint32_u *)(a1->f0x0_64 + v71 + 4);
                            *(uint32_u *)(v38 + a2->f0x0_64 + 24) = *(uint32_u *)(a1->f0x0_64 + v71 + 8);
                            *(uint32_u *)(v38 + a2->f0x0_64 + 28) = v60;
                            v33 = (uint32_t)v36;
                            v35 = v38;
                            goto continue_b45;
                        }
                        v35 = v38;
                    }
                }
            }
            v37 = v37 + 1;
            local_70 = v37;
            v35 = v35 + 16;
            local_68 = v35;
            local_84 = v40;
            v33 = (uint32_t)v40;
            v36 = v40;
            v38 = v35;
        continue_b45:
            v72 = (int32_t)a2->f0x8_32 / 4;
            v34 = v72;
        } while ((int32_t)v33 < v34);
    }
    if (a4 >= 1) {
        v73 = a2->f0x8_32;
        v74 = v73 / 4;
        if (v74 >= 1) {
            v75 = 0;
            v76 = v74;
            v77 = 0;
            v78 = (uint32_t)v73;
            v79 = 0;
            do {
                v80 = (void *)a2->f0x0_64;
                v81 = v75 + 1;
                *(uint32_u *)shadow_1 = v81;
                v82 = v80 + v77;
                v83 = *(uint32_u *)(v82 + 12);
                v84 = (v81 % v76) << 2;
                v85 = *(uint32_u *)(v80 + ((int64_t)(v84 + 3) << 2));
                if (*(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)((v83 + 1) % v31) << 2) + 3) << 2)) == 0) {
                    v86 = *(uint32_u *)(v80 + ((int64_t)v84 << 2)) - *(uint32_u *)v82;
                    v87 = *(uint32_u *)(v80 + ((int64_t)(v84 + 2) << 2)) - *(uint32_u *)(v82 + 8);
                    if ((int32_t)(v87 * v87 + v86 * v86) > a4 * a4) {
                        if (v85 >= v83) {
                            v88 = v85 - v83;
                        } else {
                            v88 = v85 - v83 + v31;
                        }
                        v89 = (((v88 - (v88 >> 31)) >> 1) + v83) % v31;
                        if (v89 != -1) {
                            sub_140f813f0(a2, (uint32_t)(v78 + 4));
                            v90 = (int32_t)a2->f0x8_32 / 4 - 1;
                            if (v90 > v79) {
                                v91 = v90 << 4;
                                v92 = v90 - v79;
                                do {
                                    v91 = v91 - 16;
                                    v93 = v91 + a2->f0x0_64;
                                    *(uint32_u *)(v93 + 16) = *(uint32_u *)v93;
                                    v94 = v91 + a2->f0x0_64;
                                    *(uint32_u *)(v94 + 20) = *(uint32_u *)(v94 + 4);
                                    v95 = v91 + a2->f0x0_64;
                                    *(uint32_u *)(v95 + 24) = *(uint32_u *)(v95 + 8);
                                    v96 = v91 + a2->f0x0_64;
                                    *(uint32_u *)(v96 + 28) = *(uint32_u *)(v96 + 12);
                                    v92 = v92 - 1;
                                } while (v92 != 0);
                            }
                            *(uint32_u *)(v77 + a2->f0x0_64 + 16) = *(uint32_u *)(a1->f0x0_64 + ((int64_t)(v89 << 2) << 2));
                            v97 = (int64_t)v89 << 4;
                            *(uint32_u *)(v77 + a2->f0x0_64 + 20) = *(uint32_u *)(a1->f0x0_64 + v97 + 4);
                            *(uint32_u *)(v77 + a2->f0x0_64 + 24) = *(uint32_u *)(a1->f0x0_64 + v97 + 8);
                            *(uint32_u *)(v77 + a2->f0x0_64 + 28) = v89;
                            goto continue_b61;
                        }
                    }
                }
                v75 = *(uint32_u *)shadow_1;
                v77 = v77 + 16;
                v79 = v79 + 1;
            continue_b61:
                v98 = a2->f0x8_32;
                v99 = v98 / 4;
                v76 = v99;
                v78 = (uint32_t)v98;
            } while ((int32_t)v75 < v76);
        }
    }
    if ((int32_t)a2->f0x8_32 / 4 >= 1) {
        v100 = 0;
        v101 = 0;
        do {
            v100 = v100 + 16;
            v102 = (void *)a1->f0x0_64;
            v103 = v101 + 1;
            v104 = v100 + a2->f0x0_64 - 4;
            v105 = *(uint32_u *)v104;
            *(uint32_u *)v104 = *(uint16_u *)(v102 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)((int32_t)(v105 + 1) % v31) << 2) + 3) << 2)) | (*(uint32_u *)(v102 + ((int64_t)(int32_t)(((uint64_t)v105 << 2) + 3) << 2)) & 0x10000);
            v101 = v103;
        } while (v101 < (int32_t)a2->f0x8_32 / 4);
    }
    return;
}
