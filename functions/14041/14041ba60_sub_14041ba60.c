/* sub_14041ba60 @ 0x14041ba60
 * 2358 bytes, 75 blocks, 539 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041bacb sub_140420330
 *   0x14041bb40 sub_1402d7bd0
 *   0x14041bb5a sub_140420330
 *   0x14041bbeb sub_1402d7bd0
 *   0x14041bc05 sub_140420330
 *   0x14041bc96 sub_1402d7bd0
 *   0x14041bcb0 sub_140420330
 *   0x14041bd41 sub_1402d7bd0
 *   0x14041bd5b sub_140420330
 *   0x14041c0f5 sub_1402d7bd0
 *   0x14041c113 sub_140420330
 *   0x14041c1b3 sub_1402d7bd0
 *   0x14041c1d0 sub_140420330
 *   0x14041c26e sub_1402d7bd0
 *   0x14041c283 sub_140420330
 *   0x14041c30c sub_1402d7bd0
 *   0x14041c325 sub_140420330
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14041ba60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14041ba60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[140];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ba60_0) == 280, "");

// 0x14041ba60 sub_14041ba60 (2358 bytes)
// likely: that there is no result (heuristic)
void sub_14041ba60(struct s_14041ba60_0 *a1)
{
    int32_t v1, v3, v4, v8, v9, v19, v20, v30, v31, v41, v42, v80, v81, v86, v87, v92, v93, v99, v100;
    void *v2;
    uint64_t v5, v7, v11, v12, v13, v14, v15, v22, v23, v24, v25, v26, v33, v34, v35, v36, v37, v44, v45,
        v46, v47, v48, v52, v53, v68, v69, v70, v73, v74, v75, v83, v84, v85, v89, v90, v91, v95, v96,
        v97, v103, v104;
    uint32_t v6, v10, v16, v17, v18, v21, v27, v28, v29, v32, v38, v39, v40, v43, v49, v50, v51, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v82, v88, v94, v98, v101, v102;
    uint128_t v54, v55, v71, v72, v76, v77, v78, v79;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x70_32;
    v2 = (void *)a1 + 128;
    v3 = v1 % 4;
    v4 = v1 / 4;
    a1->f0x110_32 = 0;
    v5 = (uint64_t)(uint32_t)v4 << 2;
    v6 = ((uint32_t)-(int32_t)(v3 != 0) & 4) + v5;
    if (a1->f0x114_32 != v6) {
        a1->f0x114_32 = v6;
        sub_140420330(v2, 0, v6, 16);
    }
    if (v4 >= 1) {
        *(uint64_u *)shadow_1 = (uint32_t)v4;
        v7 = 32;
        do {
            v8 = a1->f0x110_32;
            v9 = a1->f0x114_32;
            v10 = v8 + 1;
            a1->f0x110_32 = v10;
            if ((int32_t)v10 > v9) {
                if (v10 > 8) {
                    v11 = sub_1402d7bd0(v10, (uint32_t)v9, 16);
                } else {
                    v11 = 8;
                }
                a1->f0x114_32 = v11;
                sub_140420330(v2, (uint32_t)v8, (uint32_t)v11, 16);
            }
            v12 = a1->f0x100_64;
            v13 = ((v12 == 0 ? (uint64_t)v2 : 0) | v12) + ((int64_t)v8 << 4);
            if (v13 != 0) {
                v14 = a1->f0x60_64;
                v15 = ((v14 == 0 ? (uint64_t)a1 : 0) | v14) + v7;
                v16 = *(uint32_u *)(v15 + 16);
                v17 = *(uint32_u *)v15;
                v18 = *(uint32_u *)(v15 - 32);
                *(uint32_u *)(v13 + 4) = *(uint32_u *)(v15 - 16);
                *(uint32_u *)(v13 + 8) = v17;
                *(uint32_u *)(v13 + 12) = v16;
                *(uint32_u *)v13 = v18;
            }
            v19 = a1->f0x110_32;
            v20 = a1->f0x114_32;
            v21 = v19 + 1;
            a1->f0x110_32 = v21;
            if ((int32_t)v21 > v20) {
                if (v21 > 8) {
                    v22 = sub_1402d7bd0(v21, (uint32_t)v20, 16);
                } else {
                    v22 = 8;
                }
                a1->f0x114_32 = v22;
                sub_140420330(v2, (uint32_t)v19, (uint32_t)v22, 16);
            }
            v23 = a1->f0x100_64;
            v24 = ((v23 == 0 ? (uint64_t)v2 : 0) | v23) + ((int64_t)v19 << 4);
            if (v24 != 0) {
                v25 = a1->f0x60_64;
                v26 = ((v25 == 0 ? (uint64_t)a1 : 0) | v25) + v7;
                v27 = *(uint32_u *)(v26 + 20);
                v28 = *(uint32_u *)(v26 + 4);
                v29 = *(uint32_u *)(v26 - 28);
                *(uint32_u *)(v24 + 4) = *(uint32_u *)(v26 - 12);
                *(uint32_u *)(v24 + 8) = v28;
                *(uint32_u *)(v24 + 12) = v27;
                *(uint32_u *)v24 = v29;
            }
            v30 = a1->f0x110_32;
            v31 = a1->f0x114_32;
            v32 = v30 + 1;
            a1->f0x110_32 = v32;
            if ((int32_t)v32 > v31) {
                if (v32 > 8) {
                    v33 = sub_1402d7bd0(v32, (uint32_t)v31, 16);
                } else {
                    v33 = 8;
                }
                a1->f0x114_32 = v33;
                sub_140420330(v2, (uint32_t)v30, (uint32_t)v33, 16);
            }
            v34 = a1->f0x100_64;
            v35 = ((v34 == 0 ? (uint64_t)v2 : 0) | v34) + ((int64_t)v30 << 4);
            if (v35 != 0) {
                v36 = a1->f0x60_64;
                v37 = ((v36 == 0 ? (uint64_t)a1 : 0) | v36) + v7;
                v38 = *(uint32_u *)(v37 + 24);
                v39 = *(uint32_u *)(v37 + 8);
                v40 = *(uint32_u *)(v37 - 24);
                *(uint32_u *)(v35 + 4) = *(uint32_u *)(v37 - 8);
                *(uint32_u *)(v35 + 8) = v39;
                *(uint32_u *)(v35 + 12) = v38;
                *(uint32_u *)v35 = v40;
            }
            v41 = a1->f0x110_32;
            v42 = a1->f0x114_32;
            v43 = v41 + 1;
            a1->f0x110_32 = v43;
            if ((int32_t)v43 > v42) {
                if (v43 > 8) {
                    v44 = sub_1402d7bd0(v43, (uint32_t)v42, 16);
                } else {
                    v44 = 8;
                }
                a1->f0x114_32 = v44;
                sub_140420330(v2, (uint32_t)v41, (uint32_t)v44, 16);
            }
            v45 = a1->f0x100_64;
            v46 = ((v45 == 0 ? (uint64_t)v2 : 0) | v45) + ((int64_t)v41 << 4);
            if (v46 != 0) {
                v47 = a1->f0x60_64;
                v48 = ((v47 == 0 ? (uint64_t)a1 : 0) | v47) + v7;
                v49 = *(uint32_u *)(v48 + 28);
                v50 = *(uint32_u *)(v48 + 12);
                v51 = *(uint32_u *)(v48 - 20);
                *(uint32_u *)(v46 + 4) = *(uint32_u *)(v48 - 4);
                *(uint32_u *)(v46 + 8) = v50;
                *(uint32_u *)(v46 + 12) = v49;
                *(uint32_u *)v46 = v51;
            }
            v52 = *(uint64_u *)shadow_1;
            *(uint64_u *)shadow_1 = v52 - 1;
            v7 = v7 + 64;
        } while (v52 != 1);
    }
    if (v3 == 0) {
        return;
    }
    if (v3 == 1) {
        v53 = a1->f0x60_64;
        v54 = *(uint128_u *)(((v53 == 0 ? (uint64_t)a1 : 0) | v53) + ((int64_t)(int32_t)v5 << 4));
        v55 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
        v56 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
        v57 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
        *(uint32_u *)local_108 = v56;
        *(uint32_u *)local_f8 = v55;
        *(uint32_u *)local_e8 = v57;
        v58 = v54;
        v59 = v54;
        v60 = v54;
        v61 = v56;
        v62 = v55;
        v63 = v55;
        v64 = v57;
        v65 = v56;
        v66 = v57;
        *(uint32_u *)shadow_1 = v55;
        v67 = v58;
    } else if (v3 == 2) {
        v68 = a1->f0x60_64;
        v69 = (v68 == 0 ? (uint64_t)a1 : 0) | v68;
        v70 = (int32_t)v5;
        v71 = *(uint128_u *)(v69 + (v70 << 4));
        v56 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
        v62 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
        *(uint32_u *)shadow_1 = v62;
        v57 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
        v72 = *(uint128_u *)(v69 + ((v70 + 1) << 4));
        *(uint32_u *)local_e8 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
        *(uint32_u *)local_108 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
        *(uint32_u *)local_f8 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
        v58 = v71;
        v59 = v72;
        v60 = v71;
        v61 = v56;
        v63 = v62;
        v64 = v57;
        v65 = v56;
        v66 = v57;
        v67 = v58;
    } else if (v3 == 3) {
        v73 = a1->f0x60_64;
        v74 = (v73 == 0 ? (uint64_t)a1 : 0) | v73;
        v75 = (int32_t)v5;
        v76 = *(uint128_u *)(v74 + (v75 << 4));
        v56 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
        v77 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
        v78 = *(uint128_u *)(v74 + ((v75 + 1) << 4));
        v57 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
        v79 = *(uint128_u *)(v74 + ((v75 + 2) << 4));
        *(uint128_u *)local_e8 = v_shuffle32x4(v78, v78, 3, 3, 7, 7);
        *(uint128_u *)local_f8 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
        *(uint128_u *)local_108 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v58 = v76;
        v59 = v78;
        v60 = v79;
        v61 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
        v62 = v77;
        v63 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
        v64 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
        v65 = v56;
        v66 = v57;
        *(uint32_u *)shadow_1 = v77;
        v67 = v58;
    } else {
        *(uint32_u *)local_108 = 0;
        *(uint32_u *)local_f8 = 0;
        *(uint32_u *)local_e8 = 0;
        *(uint32_u *)shadow_1 = 0;
        v58 = 0;
        v59 = 0;
        v60 = 0;
        v67 = 0;
        v56 = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v57 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
    }
    v80 = a1->f0x110_32;
    v81 = a1->f0x114_32;
    v82 = v80 + 1;
    a1->f0x110_32 = v82;
    if ((int32_t)v82 > v81) {
        if (v82 > 8) {
            v83 = sub_1402d7bd0(v82, (uint32_t)v81, 16);
        } else {
            v83 = 8;
        }
        a1->f0x114_32 = v83;
        sub_140420330(v2, (uint32_t)v80, (uint32_t)v83, 16);
    }
    v84 = a1->f0x100_64;
    v85 = ((int64_t)v80 << 4) + ((v84 == 0 ? (uint64_t)v2 : 0) | v84);
    if (v85 != 0) {
        *(uint32_u *)v85 = v58;
        *(uint32_u *)(v85 + 4) = v59;
        *(uint32_u *)(v85 + 8) = v60;
        *(uint32_u *)(v85 + 12) = v67;
    }
    v86 = a1->f0x110_32;
    v87 = a1->f0x114_32;
    v88 = v86 + 1;
    a1->f0x110_32 = v88;
    if ((int32_t)v88 > v87) {
        if (v88 > 8) {
            v89 = sub_1402d7bd0(v88, (uint32_t)v87, 16);
        } else {
            v89 = 8;
        }
        a1->f0x114_32 = v89;
        sub_140420330(v2, (uint32_t)v86, (uint32_t)v89, 16);
    }
    v90 = a1->f0x100_64;
    v91 = ((v90 == 0 ? (uint64_t)v2 : 0) | v90) + ((int64_t)v86 << 4);
    if (v91 != 0) {
        *(uint32_u *)(v91 + 4) = *(uint128_u *)local_108;
        *(uint32_u *)(v91 + 12) = v65;
        *(uint32_u *)v91 = v56;
        *(uint32_u *)(v91 + 8) = v61;
    }
    v92 = a1->f0x110_32;
    v93 = a1->f0x114_32;
    v94 = v92 + 1;
    a1->f0x110_32 = v94;
    if ((int32_t)v94 > v93) {
        if (v94 > 8) {
            v95 = sub_1402d7bd0(v94, (uint32_t)v93, 16);
        } else {
            v95 = 8;
        }
        a1->f0x114_32 = v95;
        sub_140420330(v2, (uint32_t)v92, (uint32_t)v95, 16);
    }
    v96 = a1->f0x100_64;
    v97 = ((v96 == 0 ? (uint64_t)v2 : 0) | v96) + ((int64_t)v92 << 4);
    if (v97 != 0) {
        v98 = *(uint32_u *)shadow_1;
        *(uint32_u *)(v97 + 4) = *(uint128_u *)local_f8;
        *(uint32_u *)(v97 + 12) = v98;
        *(uint32_u *)v97 = v62;
        *(uint32_u *)(v97 + 8) = v63;
    }
    v99 = a1->f0x114_32;
    v100 = a1->f0x110_32;
    v101 = v100 + 1;
    a1->f0x110_32 = v101;
    if ((int32_t)v101 > v99) {
        if (v101 < 9) {
            v102 = 8;
        } else {
            v102 = (uint32_t)sub_1402d7bd0(v101, (uint32_t)v99, 16);
        }
        a1->f0x114_32 = v102;
        sub_140420330(v2, (uint32_t)v100, v102, 16);
    }
    v103 = a1->f0x100_64;
    v104 = ((int64_t)v100 << 4) + ((v103 == 0 ? (uint64_t)v2 : 0) | v103);
    if (v104 != 0) {
        *(uint32_u *)(v104 + 4) = *(uint128_u *)local_e8;
        *(uint32_u *)(v104 + 12) = v66;
        *(uint32_u *)v104 = v57;
        *(uint32_u *)(v104 + 8) = v64;
    }
    return;
}
