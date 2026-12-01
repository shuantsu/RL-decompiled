/* sub_14177c150 @ 0x14177c150
 * 1647 bytes, 83 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177c164 __chkstk
 *   0x14177c1b9 sub_14177cf90
 *   0x14177c1db memset (import)
 *   0x14177c36b __security_check_cookie
 * structure: 48 ifs, 0 switches, 17 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14177c150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177c150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14177c150_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177c150_1) == 4, "");

struct s_14177c150_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177c150_0) == 32, "");

// 0x14177c150 sub_14177c150 (1647 bytes)
// likely: the result (heuristic)
struct s_14177c150_0 *sub_14177c150(struct s_14177c150_0 *a1, struct s_14177c150_1 *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v3, v14, v17, v18, v20, v34, v41, v44, v50, v53, v54, v56, v58, v59, v71, v89, v94, v97;
    uint64_t v4, v9, v10, v11, v13, v15, v16, v19, v24, v25, v26, v28, v29, v30, v31, v33, v35, v38, v45,
        v46, v47, v49, v51, v52, v55, v60, v61, v62, v64, v65, v66, v67, v69, v70, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v90, v91, v92, v93, v95, v96;
    int32_t v5, v8, v22, v23;
    struct s_14177c150_1 *v6, *v7, *v12, *v27, *v32, *v42, *v43, *v48, *v63, *v68;
    void *v21, *v57, *v85;
    uint128_t v36, v37, v39, v40;
    uint8_t local_1878[32];
    uint32_t local_1858;
    uint8_t local_1848[208];
    uint8_t local_1778[3376];
    uint8_t local_a48[512];
    uint64_t local_848;
    uint8_t local_840[1016];
    uint64_t local_448;
    uint8_t local_440[1016];

    __chkstk();
    local_1858 = a4;
    if (a2 == NULL) {
        return a1;
    }
    v1 = a3 == 0;
    if (v1 || (int32_t)a3 < 0) {
        return a1;
    }
    v2 = a1->f0x0_32;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    v3 = v2 & 0x7fffffff;
    if (a3 != v3) {
        if (a3 > v3) {
            sub_14177cf90(a1, a3) /* likely */;
        }
        a1->f0x0_32 = a3 | 0x80000000;
    }
    memset(local_1848, 0, 4096) /* likely */;
    v4 = (a3 << 2) + (uint64_t)a2;
    if (a4 != 1) {
        if ((int32_t)a1->f0x0_32 <= -1) {
            v5 = a2->f0x0_32;
            v6 = a2;
            v7 = a2;
            while ((uint64_t)v7 != v4) {
                v8 = v6->f0x0_32;
                if (v8 < v5) goto L_b52;
                v9 = (uint64_t)local_1878 + ((uint64_t)v7->f0x0_8 << 2) + 48;
                *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                v10 = (uint64_t)local_1778 + ((uint64_t)v7->f0x1_8 << 2) + 816;
                *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                v11 = (uint64_t)local_1778 + ((uint64_t)v7->f0x2_8 << 2) + 1840;
                *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                v12 = (void *)v7 + 4;
                v13 = (uint64_t)local_1778 + ((uint64_t)v7->f0x3_8 << 2) + 2864;
                *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                v6 = (void *)v6 + 4;
                v5 = v8;
                v7 = v12;
            }
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            if (v1) {
                return a1;
            }
            if (a3 < 8) {
                v14 = 0;
            } else {
                v15 = a1->f0x8_64;
                if (v15 > (uint64_t)&a1->f0x8_64 || v15 + ((uint64_t)(a3 - 1) << 2) < (uint64_t)&a1->f0x8_64) {
                    v16 = 0;
                    do {
                        *(uint128_u *)(v15 + ((uint64_t)(uint32_t)v16 << 2)) = v_add32x4(((uint128_t)(uint32_t)v16 << 96) | (((uint128_t)(uint32_t)v16 << 64) | (((uint64_t)(uint32_t)v16 << 32) | (uint32_t)v16)), u128(0x300000002, 0x100000000));
                        v17 = v16 + 4;
                        v18 = (uint32_t)v16 + 8;
                        *(uint128_u *)(v15 + ((uint64_t)v17 << 2)) = v_add32x4(((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17)), u128(0x300000002, 0x100000000));
                        v16 = v18;
                    } while (v18 < (a3 & 0xfffffff8));
                    v14 = v18;
                } else {
                    v14 = 0;
                }
            }
            if (v14 >= a3) {
                return a1;
            }
            v19 = (uint64_t)v14 << 2;
            do {
                v19 = v19 + 4;
                *(uint32_u *)(v19 + a1->f0x8_64 - 4) = v14;
                v20 = v14 + 1;
                v14 = v20;
            } while (v14 < a3);
            return a1;
        }
        v21 = (void *)a1->f0x8_64;
        v22 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v21 << 2));
        if ((uint64_t)a2 == v4) {
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            return a1;
        }
        v7 = a2;
        for (;;) {
            v23 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v21 << 2));
            if (v23 < v22) break;
            v24 = (uint64_t)local_1878 + ((uint64_t)v7->f0x0_8 << 2) + 48;
            *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
            v25 = (uint64_t)local_1778 + ((uint64_t)v7->f0x1_8 << 2) + 816;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            v26 = (uint64_t)local_1778 + ((uint64_t)v7->f0x2_8 << 2) + 1840;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v27 = (void *)v7 + 4;
            v28 = (uint64_t)local_1778 + ((uint64_t)v7->f0x3_8 << 2) + 2864;
            *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
            if ((uint64_t)v27 == v4) {
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                return a1;
            }
            v21 = v21 + 4;
            v22 = v23;
            v7 = v27;
        }
    L_b52:
        while ((uint64_t)v7 != v4) {
            v29 = (uint64_t)local_1878 + ((uint64_t)v7->f0x0_8 << 2) + 48;
            *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
            v30 = (uint64_t)local_1778 + ((uint64_t)v7->f0x1_8 << 2) + 816;
            *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
            v31 = (uint64_t)local_1778 + ((uint64_t)v7->f0x2_8 << 2) + 1840;
            *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
            v32 = (void *)v7 + 4;
            v33 = (uint64_t)local_1778 + ((uint64_t)v7->f0x3_8 << 2) + 2864;
            *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
            v7 = v32;
        }
        if (a4 != 0) {
            v34 = 0;
        } else {
            v35 = (uint64_t)local_a48;
            v36 = 0;
            v37 = 0;
            v38 = 16;
            do {
                v36 = v_add32x4(v36, *(uint128_u *)v35);
                v37 = v_add32x4(*(uint128_u *)(v35 + 16), v37);
                v35 = v35 + 32;
                v38 = v38 - 1;
            } while (v38 != 0);
            v39 = v_add32x4(v37, v36);
            v40 = v_add32x4(v39, v_shuffle8x16(v39, v39, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v34 = v_add32x4(v40, v_shuffle8x16(v40, v40, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
        }
    } else {
        if ((int32_t)a1->f0x0_32 <= -1) {
            v41 = a2->f0x0_32;
            v42 = a2;
            v43 = a2;
            while ((uint64_t)v43 != v4) {
                v44 = v42->f0x0_32;
                if (v44 < v41) goto L_b30;
                v45 = (uint64_t)local_1878 + ((uint64_t)v43->f0x0_8 << 2) + 48;
                *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                v46 = (uint64_t)local_1778 + ((uint64_t)v43->f0x1_8 << 2) + 816;
                *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
                v47 = (uint64_t)local_1778 + ((uint64_t)v43->f0x2_8 << 2) + 1840;
                *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                v48 = (void *)v43 + 4;
                v49 = (uint64_t)local_1778 + ((uint64_t)v43->f0x3_8 << 2) + 2864;
                *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                v42 = (void *)v42 + 4;
                v41 = v44;
                v43 = v48;
            }
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            if (v1) {
                return a1;
            }
            if (a3 < 8) {
                v50 = 0;
            } else {
                v51 = a1->f0x8_64;
                if (v51 > (uint64_t)&a1->f0x8_64 || v51 + ((uint64_t)(a3 - 1) << 2) < (uint64_t)&a1->f0x8_64) {
                    v52 = 0;
                    do {
                        *(uint128_u *)(v51 + ((uint64_t)(uint32_t)v52 << 2)) = v_add32x4(((uint128_t)(uint32_t)v52 << 96) | (((uint128_t)(uint32_t)v52 << 64) | (((uint64_t)(uint32_t)v52 << 32) | (uint32_t)v52)), u128(0x300000002, 0x100000000));
                        v53 = v52 + 4;
                        v54 = (uint32_t)v52 + 8;
                        *(uint128_u *)(v51 + ((uint64_t)v53 << 2)) = v_add32x4(((uint128_t)v53 << 96) | (((uint128_t)v53 << 64) | (((uint64_t)v53 << 32) | v53)), u128(0x300000002, 0x100000000));
                        v52 = v54;
                    } while (v54 < (a3 & 0xfffffff8));
                    v50 = v54;
                } else {
                    v50 = 0;
                }
            }
            if (v50 >= a3) {
                return a1;
            }
            v55 = (uint64_t)v50 << 2;
            do {
                v55 = v55 + 4;
                *(uint32_u *)(v55 + a1->f0x8_64 - 4) = v50;
                v56 = v50 + 1;
                v50 = v56;
            } while (v50 < a3);
            return a1;
        }
        v57 = (void *)a1->f0x8_64;
        v58 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v57 << 2));
        if ((uint64_t)a2 == v4) {
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            return a1;
        }
        v43 = a2;
        for (;;) {
            v59 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v57 << 2));
            if (v59 < v58) break;
            v60 = (uint64_t)local_1878 + ((uint64_t)v43->f0x0_8 << 2) + 48;
            *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
            v61 = (uint64_t)local_1778 + ((uint64_t)v43->f0x1_8 << 2) + 816;
            *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
            v62 = (uint64_t)local_1778 + ((uint64_t)v43->f0x2_8 << 2) + 1840;
            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
            v63 = (void *)v43 + 4;
            v64 = (uint64_t)local_1778 + ((uint64_t)v43->f0x3_8 << 2) + 2864;
            *(uint32_u *)v64 = *(uint32_u *)v64 + 1;
            if ((uint64_t)v63 == v4) {
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                return a1;
            }
            v57 = v57 + 4;
            v58 = v59;
            v43 = v63;
        }
    L_b30:
        while ((uint64_t)v43 != v4) {
            v65 = (uint64_t)local_1878 + ((uint64_t)v43->f0x0_8 << 2) + 48;
            *(uint32_u *)v65 = *(uint32_u *)v65 + 1;
            v66 = (uint64_t)local_1778 + ((uint64_t)v43->f0x1_8 << 2) + 816;
            *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
            v67 = (uint64_t)local_1778 + ((uint64_t)v43->f0x2_8 << 2) + 1840;
            *(uint32_u *)v67 = *(uint32_u *)v67 + 1;
            v68 = (void *)v43 + 4;
            v69 = (uint64_t)local_1778 + ((uint64_t)v43->f0x3_8 << 2) + 2864;
            *(uint32_u *)v69 = *(uint32_u *)v69 + 1;
            v43 = v68;
        }
        v34 = 0;
    }
    v70 = 0;
    v71 = a4;
    do {
        v72 = (uint64_t)local_1848 + ((uint64_t)((uint32_t)v70 << 8) << 2);
        if (*(uint32_u *)(v72 + ((uint64_t)a2->f0x0_8 << 2)) == a3) goto continue_b78;
        if ((uint32_t)v70 != 3 || v71 == 1) {
            local_848 = a1->f0x10_64;
            v73 = (uint64_t)local_840;
            v74 = (uint64_t)&local_848;
            v75 = 255;
            do {
                *(uint64_u *)v73 = *(uint64_u *)v74 + ((uint64_t)*(uint32_u *)v72 << 2);
                v72 = v72 + 4;
                v73 = v73 + 8;
                v74 = v74 + 8;
                v75 = v75 - 1;
            } while (v75 != 0);
        } else {
            v76 = a1->f0x10_64;
            local_848 = v76 + ((uint64_t)v34 << 2);
            v77 = v72;
            v78 = (uint64_t)local_840;
            v79 = (uint64_t)&local_848;
            v80 = (uint32_t)(v70 + 124);
            for (;;) {
                *(uint64_u *)v78 = *(uint64_u *)v79 + ((uint64_t)*(uint32_u *)v77 << 2);
                if (v80 != 1) {
                    v77 = v77 + 4;
                    v78 = v78 + 8;
                    v79 = v79 + 8;
                    v80 = v80 - 1;
                } else {
                    break;
                }
            }
            local_448 = v76;
            v81 = v72 + 512;
            v82 = (uint64_t)local_440;
            v83 = (uint64_t)&local_448;
            v84 = (uint32_t)(v80 + 126);
            do {
                *(uint64_u *)v82 = *(uint64_u *)v83 + ((uint64_t)*(uint32_u *)v81 << 2);
                v81 = v81 + 4;
                v82 = v82 + 8;
                v83 = v83 + 8;
                v84 = v84 - 1;
            } while (v84 != 0);
        }
        if ((int32_t)a1->f0x0_32 > -1) {
            v85 = (void *)a1->f0x8_64;
            v86 = (uint64_t)a3 << 2;
            v87 = (uint64_t)v85 > (uint64_t)v85 + v86 ? 0 : (v86 + 3) >> 2;
            v88 = 0;
            while (v88 != v87) {
                v89 = *(uint32_u *)v85;
                v88 = v88 + 1;
                v90 = (v89 << 2) + (uint64_t)a2;
                *(uint32_u *)*(uint64_u *)(local_1778 + ((uint64_t)*(uint8_t *)v90 << 3) + 3888) = v89;
                v91 = (uint64_t)local_1778 + ((uint64_t)*(uint8_t *)v90 << 3) + 3888;
                *(uint64_u *)v91 = *(uint64_u *)v91 + 4;
                v85 = v85 + 4;
            }
        } else {
            if (!v1) {
                v92 = 0;
                do {
                    v93 = (uint32_t)(v92 << 2) + (uint64_t)a2;
                    *(uint32_u *)*(uint64_u *)(local_1778 + ((uint64_t)*(uint8_t *)v93 << 3) + 3888) = v92;
                    v94 = (uint32_t)v92 + 1;
                    v95 = (uint64_t)local_1778 + ((uint64_t)*(uint8_t *)v93 << 3) + 3888;
                    *(uint64_u *)v95 = *(uint64_u *)v95 + 4;
                    v92 = v94;
                } while (v94 < a3);
            }
            a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
        }
        v96 = a1->f0x8_64;
        v71 = local_1858;
        a1->f0x8_64 = a1->f0x10_64;
        a1->f0x10_64 = v96;
    continue_b78:
        v97 = (uint32_t)v70 + 1;
        v70 = v97;
        a2 = (void *)a2 + 1;
    } while (v97 < 4);
    return a1;
}
