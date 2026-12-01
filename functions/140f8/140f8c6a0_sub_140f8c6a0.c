/* sub_140f8c6a0 @ 0x140f8c6a0
 * 1929 bytes, 72 blocks, 533 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8c71c memset (import)
 *   0x140f8c726 sub_140f813f0
 *   0x140f8c879 sub_140f813f0
 *   0x140f8c895 sub_140f813f0
 *   0x140f8c8b1 sub_140f813f0
 *   0x140f8cae5 sub_140f813f0
 *   0x140f8cb01 sub_140f813f0
 *   0x140f8cb1d sub_140f813f0
 *   0x140f8cb6e sub_140f813f0
 *   0x140f8cb7b sub_140f813f0
 *   0x140f8cb97 sub_140f813f0
 *   0x140f8cbb3 sub_140f813f0
 *   0x140f8cbe2 memset (import)
 *   0x140f8cd89 sub_140f813f0
 *   0x140f8cda5 sub_140f813f0
 *   0x140f8cdc1 sub_140f813f0
 *   0x140f8ce03 __security_check_cookie
 * structure: 39 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f166ec "ildPolyMeshDetail: Out of memory 'bounds' (%d)."
 * globals:
 *   0x141f166a4 g_141f166a4 addr
 * interface:
 *   signature: void sub_140f8c6a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8c6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_0) == 72, "");

struct s_140f8c6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_32) == 24, "");

struct s_140f8c6a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_33) == 12, "");

struct s_140f8c6a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_34) == 72, "");

struct s_140f8c6a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_35) == 72, "");

struct s_140f8c6a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_36) == 8, "");

struct s_140f8c6a0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c6a0_37) == 72, "");

// 0x140f8c6a0 sub_140f8c6a0 (1929 bytes)
// likely: that there is no result (heuristic)
void sub_140f8c6a0(struct s_140f8c6a0_0 *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140f8c6a0_32 *v1;
    struct s_140f8c6a0_33 *v2;
    uint64_t v3, v4, v10, v11, v25, v31, v37, v38, v41, v44, v65, v70, v74, v76, v80, v91, v98;
    int64_t v5, v6, v14;
    void *v7, *v29, *v49, *v79, *v85;
    uint32_t v8, v15, v16, v19, v20, v21, v26, v27, v28, v30, v33, v45, v46, v52, v53, v55, v57, v61,
        v62, v63, v68, v71, v82, v84, v87, v88, v89, v90, v92, v96, v99;
    struct s_140f8c6a0_34 *v9;
    uint16_t v12, v13;
    int32_t v17, v18, v22, v23, v24, v32, v34, v35, v36, v39, v40, v42, v43, v47, v48, v50, v51, v54,
        v56, v60, v64, v66, v67, v69, v72, v73, v75, v77, v78, v81, v86, v93, v94, v95, v97, v100;
    struct s_140f8c6a0_35 *v58;
    struct s_140f8c6a0_36 *v59;
    struct s_140f8c6a0_37 *v83;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = (struct s_140f8c6a0_32 *)a5;
    v2 = (struct s_140f8c6a0_33 *)a6;
    local_6c = a3;
    local_58 = (uint64_t)a2;
    v3 = (int32_t)v1->f0x14_32 * (int64_t)(int32_t)v1->f0x10_32;
    local_78 = (uint64_t)a1;
    v4 = v1->f0x0_64;
    local_60 = (uint64_t)a4;
    local_50 = (uint64_t)v1;
    *(ptr_u *)local_48 = v2;
    memset(v4, 0, v3 << 1) /* likely */;
    sub_140f813f0(v2, 0);
    if (a3 < 1) {
        v5 = (uint32_t)a3;
    } else {
        local_68 = 0;
        v6 = 0;
        do {
            v7 = (void *)local_58;
            v8 = v1->f0x8_32;
            v9 = (struct s_140f8c6a0_34 *)local_78;
            *(uint32_u *)local_80 = v8;
            v10 = *(uint16_u *)(v7 + (v6 << 1));
            v11 = v10 * 3;
            v12 = *(uint16_u *)(a4 + v10 * 6);
            local_84 = *(uint16_u *)(a4 + ((v11 + 1) << 1));
            local_70 = v12;
            v13 = *(uint16_u *)(a4 + ((v11 + 2) << 1));
            local_88 = v13;
            v14 = (uint64_t)&g_141f166a4;
            v15 = v12;
            v16 = v13;
            v17 = v8;
            v18 = 0xffff;
            v19 = 0xffffffff;
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(uint32_u *)(v14 - 4) + v15;
                v23 = *(uint32_u *)v14 + v16;
                if (v22 < v17) goto continue_b15;
                if (v22 < (int32_t)(v1->f0x10_32 + v17)) {
                    v24 = v1->f0xc_32;
                    if (v23 >= v24 && v23 < (int32_t)(v24 + v1->f0x14_32)) {
                        v25 = v9->f0x38_64 + ((int64_t)(int32_t)(v9->f0x0_32 * v23 + v22) << 2);
                        v26 = *(uint32_u *)v25 & 0xffffff;
                        v27 = *(uint8_t *)(v25 + 3) + v26;
                        if (v26 >= v27) {
                            v17 = v1->f0x8_32;
                        } else {
                            v28 = local_84;
                            v29 = (void *)(v9->f0x40_64 + ((uint64_t)v26 << 3));
                            v30 = v26;
                            v31 = v27 - (uint64_t)v26;
                            do {
                                v32 = v28 - *(uint16_u *)v29;
                                v33 = v32 >> 31;
                                v34 = (v32 ^ v33) - v33;
                                if (v34 < v18) {
                                    v18 = v34;
                                    v19 = v30;
                                    v20 = v22;
                                    v21 = v23;
                                }
                                v29 = v29 + 8;
                                v30 = v30 + 1;
                                v31 = v31 - 1;
                            } while (v31 != 0);
                            v15 = local_70;
                            v17 = *(uint32_u *)local_80;
                            v1 = (struct s_140f8c6a0_32 *)local_50;
                        }
                    }
                }
                v16 = local_88;
            continue_b15:
                v14 = v14 + 8;
            } while (v14 < (int64_t)"ildPolyMeshDetail: Out of memory 'bounds' (%d).");
            v2 = *(ptr_u *)local_48;
            if (v19 != -1) {
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v20;
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v21;
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v19;
            }
            v5 = (int32_t)local_6c;
            v6 = local_68 + 1;
            a4 = (void *)local_60;
            local_68 = v6;
        } while (v6 < v5);
        a2 = (void *)local_58;
        a1 = (struct s_140f8c6a0_0 *)local_78;
    }
    if ((int32_t)v5 < 1) {
        v35 = 0;
        v36 = 0;
    } else {
        v35 = 0;
        v36 = 0;
        v37 = (uint32_t)v5;
        do {
            v38 = *(uint16_u *)a2;
            v35 = v35 + (uint32_t)*(uint16_u *)(a4 + v38 * 6);
            v36 = v36 + (uint32_t)*(uint16_u *)(a4 + ((v38 * 3 + 2) << 1));
            a2 = a2 + 2;
            v37 = v37 - 1;
        } while (v37 != 0);
    }
    v39 = v35 / (int32_t)v5;
    local_70 = v39;
    v40 = v36 / (int32_t)v5;
    local_6c = v40;
    if ((int32_t)v2->f0x8_32 >= 1) {
        v41 = 0;
        v42 = 0;
        do {
            v41 = v41 + 12;
            v43 = v42 + 3;
            v44 = v2->f0x0_64 + v41;
            *(uint16_u *)(v1->f0x0_64 + ((int64_t)(int32_t)((*(uint32_u *)(v44 - 8) - v1->f0xc_32) * v1->f0x10_32 - v1->f0x8_32 + *(uint32_u *)(v44 - 12)) << 1)) = 1;
            v42 = v43;
        } while (v42 < (int32_t)v2->f0x8_32);
    }
    if ((int32_t)v2->f0x8_32 >= 1) {
        v45 = v39;
        v46 = v40;
        for (;;) {
            v47 = v2->f0x8_32;
            if (v47 >= 1) {
                v2->f0x8_32 = v47 - 1;
            }
            v48 = v2->f0x8_32;
            v49 = (void *)v2->f0x0_64;
            v50 = *(uint32_u *)(v49 + ((int64_t)v48 << 2));
            if (v48 >= 1) {
                v2->f0x8_32 = v48 - 1;
            }
            v51 = v2->f0x8_32;
            v52 = *(uint32_u *)(v49 + ((int64_t)v51 << 2));
            if (v51 >= 1) {
                v2->f0x8_32 = v51 - 1;
            }
            v53 = *(uint32_u *)(v49 + ((int64_t)(int32_t)v2->f0x8_32 << 2));
            v54 = v53 - v45;
            local_88 = v53;
            v55 = v54 >> 31;
            if ((int32_t)((v54 ^ v55) - v55) <= 1 && (v56 = v52 - v46, v57 = v56 >> 31, (int32_t)((v56 ^ v57) - v57) < 2)) {
                sub_140f813f0(v2, 0);
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v53;
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v52;
                sub_140f813f0(v2, v2->f0x8_32 + 1);
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v50;
                break;
            }
            v58 = (struct s_140f8c6a0_35 *)local_78;
            v59 = (struct s_140f8c6a0_36 *)(v58->f0x40_64 + ((int64_t)v50 << 3));
            *(ptr_u *)local_80 = v59;
            v60 = 0;
            v61 = 0;
            v62 = v53;
            do {
                v63 = ((v59->f0x4_32 & 0xffffff) >> ((uint8_t)v60 & 0x1f)) & 0x3f;
                if (v63 == 63) goto continue_b44;
                v64 = v1->f0x8_32;
                *(uint64_u *)local_48 = 0xffffffff;
                *(uint64_u *)&local_48[8] = 1;
                v65 = (uint64_t)local_a8 + ((uint64_t)(v61 & 3) << 2) + 96;
                v66 = *(uint32_u *)v65 + v62;
                *(uint64_u *)local_48 = 0x100000000;
                *(uint64_u *)&local_48[8] = 0xffffffff00000000;
                v67 = *(uint32_u *)v65 + v52;
                if (v66 >= v64) {
                    v68 = v1->f0x10_32;
                    if (v66 < (int32_t)(v64 + v68)) {
                        v69 = v1->f0xc_32;
                        if (v67 >= v69 && v67 < (int32_t)(v1->f0x14_32 + v69)) {
                            v70 = v1->f0x0_64 + ((int64_t)(int32_t)((v67 - v69) * v68 - v64 + v66) << 1);
                            if (*(uint16_u *)v70 == 0) {
                                v71 = *(uint32_u *)(v58->f0x38_64 + ((int64_t)(int32_t)(v58->f0x0_32 * v67 + v66) << 2));
                                *(uint16_u *)v70 = 1;
                                sub_140f813f0(v2, v2->f0x8_32 + 1);
                                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v66;
                                sub_140f813f0(v2, v2->f0x8_32 + 1);
                                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v67;
                                sub_140f813f0(v2, v2->f0x8_32 + 1);
                                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = (v71 & 0xffffff) + v63;
                                v58 = (struct s_140f8c6a0_35 *)local_78;
                            }
                        }
                    }
                }
                v59 = *(ptr_u *)local_80;
                v62 = local_88;
            continue_b44:
                v72 = v60 + 6;
                v60 = v72;
                v61 = v61 + 1;
            } while (v60 < 24);
            if ((int32_t)v2->f0x8_32 < 1) break;
            v45 = local_70;
            v46 = local_6c;
        }
        a1 = (struct s_140f8c6a0_0 *)local_78;
    }
    memset(v1->f0x0_64, 255, ((int32_t)v1->f0x14_32 * (int64_t)(int32_t)v1->f0x10_32) << 1) /* likely */;
    if ((int32_t)v2->f0x8_32 >= 1) {
        v73 = 0;
        v74 = 0;
        do {
            v75 = v73 + 3;
            v76 = v2->f0x0_64 + v74;
            *(uint16_u *)(v1->f0x0_64 + ((int64_t)(int32_t)((*(uint32_u *)(v76 + 4) - v1->f0xc_32) * v1->f0x10_32 - v1->f0x8_32 + *(uint32_u *)v76) << 1)) = *(uint16_u *)(a1->f0x40_64 + ((int64_t)*(int32_u *)(v76 + 8) << 3));
            v73 = v75;
            v74 = v74 + 12;
        } while (v73 < (int32_t)v2->f0x8_32);
    }
    if ((int32_t)v2->f0x8_32 < 1) {
        return;
    }
    do {
        v77 = v2->f0x8_32;
        if (v77 >= 1) {
            v2->f0x8_32 = v77 - 1;
        }
        v78 = v2->f0x8_32;
        v79 = (void *)v2->f0x0_64;
        v80 = *(int32_u *)(v79 + ((int64_t)v78 << 2));
        if (v78 >= 1) {
            v2->f0x8_32 = v78 - 1;
        }
        v81 = v2->f0x8_32;
        v82 = *(uint32_u *)(v79 + ((int64_t)v81 << 2));
        local_88 = v82;
        if (v81 >= 1) {
            v2->f0x8_32 = v81 - 1;
        }
        v83 = (struct s_140f8c6a0_37 *)local_78;
        v84 = *(uint32_u *)(v79 + ((int64_t)(int32_t)v2->f0x8_32 << 2));
        v85 = (void *)v83->f0x40_64;
        local_84 = v84;
        v86 = 0;
        v87 = 0;
        v88 = v84;
        v89 = v82;
        do {
            v90 = ((*(uint32_u *)(v85 + (v80 << 3) + 4) & 0xffffff) >> ((uint8_t)v86 & 0x1f)) & 0x3f;
            if (v90 == 63) goto continue_b69;
            *(uint64_u *)local_48 = 0xffffffff;
            *(uint64_u *)&local_48[8] = 1;
            v91 = (uint64_t)local_a8 + ((uint64_t)(v87 & 3) << 2) + 96;
            v92 = *(uint32_u *)v91;
            *(uint64_u *)local_48 = 0x100000000;
            *(uint64_u *)&local_48[8] = 0xffffffff00000000;
            v93 = v92 + v88;
            v94 = *(uint32_u *)v91 + v89;
            v95 = v1->f0x8_32;
            if (v93 >= v95) {
                v96 = v1->f0x10_32;
                if (v93 < (int32_t)(v95 + v96)) {
                    v97 = v1->f0xc_32;
                    if (v94 >= v97 && v94 < (int32_t)(v1->f0x14_32 + v97)) {
                        v98 = v1->f0x0_64 + ((int64_t)(int32_t)((v94 - v97) * v96 - v95 + v93) << 1);
                        if (*(uint16_u *)v98 == 0xffff) {
                            v99 = (*(uint32_u *)(v83->f0x38_64 + ((int64_t)(int32_t)(v83->f0x0_32 * v94 + v93) << 2)) & 0xffffff) + v90;
                            *(uint16_u *)v98 = *(uint16_u *)(v83->f0x40_64 + ((uint64_t)v99 << 3));
                            sub_140f813f0(v2, v2->f0x8_32 + 1);
                            *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v93;
                            sub_140f813f0(v2, v2->f0x8_32 + 1);
                            *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v94;
                            sub_140f813f0(v2, v2->f0x8_32 + 1);
                            v83 = (struct s_140f8c6a0_37 *)local_78;
                            *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v99;
                        }
                    }
                    v88 = local_84;
                }
            }
            v89 = local_88;
        continue_b69:
            v100 = v86 + 6;
            v86 = v100;
            v87 = v87 + 1;
        } while (v86 < 24);
    } while ((int32_t)v2->f0x8_32 > 0);
    return;
}
