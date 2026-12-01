/* sub_140f82f70 @ 0x140f82f70
 * 1655 bytes, 71 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f835d7 __security_check_cookie
 * structure: 42 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f82f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f82f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f82f70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82f70_0) == 88, "");

// 0x140f82f70 sub_140f82f70 (1655 bytes)
// likely: that there is no result (heuristic)
void sub_140f82f70(struct s_140f82f70_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2, v4, v5, v10, v11, v20, v26, v27, v28, v64, v65, v72, v74, v104, v105, v108, v110;
    void *v3, *v16, *v43, *v46, *v55, *v83, *v86, *v95, *v107;
    uint64_t v6, v7, v8, v9, v12, v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v44,
        v48, v57, v58, v69, v70, v71, v75, v76, v77, v78, v79, v84, v88, v97, v98;
    uint32_t v13, v14, v17, v19, v21, v22, v23, v40, v41, v45, v52, v54, v62, v66, v67, v68, v73, v80,
        v81, v85, v92, v94, v102, v106;
    int64_t v15, v42, v82;
    uint8_t v18;
    uint16_t v47, v49, v50, v51, v53, v56, v59, v60, v61, v63, v87, v89, v90, v91, v93, v96, v99, v100,
        v101, v103, v109;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint128_t local_50;

    v1 = a1->f0x0_32;
    local_68 = a3;
    local_78 = (uint64_t)a2;
    v2 = a1->f0x4_32;
    local_98 = v1;
    local_94 = v2;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v3 = a2;
        v4 = 0;
        do {
            *(uint16_u *)v3 = 0xffff;
            v5 = v4 + 1;
            v3 = v3 + 2;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x8_32);
    }
    if (v2 < 1) {
        v6 = (uint32_t)v2;
        v7 = v1;
    } else {
        v8 = (int64_t)v1 << 2;
        local_70 = v8;
        *(uint64_u *)local_90 = 0;
        v7 = v1;
        v9 = 0;
        v10 = 0;
        v6 = (uint32_t)v2;
        do {
            if ((int32_t)v7 < 1) goto continue_b20;
            *(uint64_u *)local_88 = v9;
            v11 = 0;
            do {
                v12 = v9 + a1->f0x38_64;
                v13 = *(uint32_u *)v12 & 0xffffff;
                v14 = *(uint8_t *)(v12 + 3) + v13;
                local_80 = v14;
                if (v13 >= v14) goto continue_b18;
                v15 = v13;
                do {
                    v16 = (void *)a1->f0x50_64;
                    v17 = local_98;
                    v18 = *(uint8_t *)(v16 + v15);
                    v19 = *(uint32_u *)(a1->f0x40_64 + (v15 << 3) + 4) & 0xffffff;
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                    do {
                        v23 = (v19 >> ((uint8_t)v20 & 0x1f)) & 0x3f;
                        if (v23 == 63) goto continue_b13;
                        local_60 = u128(0xffffffff00000000, 0x100000000);
                        local_50 = u128(0x1, 0xffffffff);
                        v24 = (uint64_t)&local_98 + ((uint64_t)(v21 & 3) << 2);
                        v25 = (*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)(v24 + 56) + v10) * v17 + *(uint32_u *)(v24 + 72) + v11) << 2)) & 0xffffff) + v23;
                        if (v18 == *(uint8_t *)(v16 + v25)) {
                            v22 = v22 + 1;
                        }
                    continue_b13:
                        v26 = v20 + 6;
                        v20 = v26;
                        v21 = v21 + 1;
                    } while (v20 < 24);
                    a2 = (void *)local_78;
                    if (v22 != 4) {
                        *(uint16_u *)(a2 + (v15 << 1)) = 0;
                    }
                    v15 = v15 + 1;
                } while (v15 < (int64_t)local_80);
                v7 = local_98;
            continue_b18:
                v27 = v11 + 1;
                v9 = *(uint64_u *)local_88 + 4;
                *(uint64_u *)local_88 = v9;
                v11 = v27;
            } while (v11 < (int32_t)v7);
            v9 = *(uint64_u *)local_90;
            v8 = local_70;
            v6 = local_94;
        continue_b20:
            v9 = v9 + v8;
            v28 = v10 + 1;
            *(uint64_u *)local_90 = v9;
            v10 = v28;
        } while (v10 < (int32_t)v6);
        if ((int32_t)v6 >= 1) {
            v29 = (int32_t)v7;
            *(uint64_u *)local_88 = v29;
            v30 = *(uint64_u *)local_88;
            local_80 = 0;
            *(uint64_u *)local_90 = v29 << 2;
            v31 = (uint32_t)v6;
            v32 = *(uint64_u *)local_90;
            local_78 = v31;
            v33 = 0;
            v34 = -(uint32_t)v7;
            v35 = 0;
            do {
                if ((int32_t)v7 < 1) {
                    v36 = v31;
                    goto continue_b42;
                }
                v37 = v33;
                v38 = 0;
                do {
                    v39 = a1->f0x38_64 + v37;
                    v40 = *(uint32_u *)v39 & 0xffffff;
                    v41 = *(uint8_t *)(v39 + 3) + v40;
                    if (v40 >= v41) goto continue_b40;
                    v42 = v40;
                    do {
                        v43 = (void *)a1->f0x40_64;
                        v44 = (uint64_t)v43 + (v42 << 3) + 4;
                        v45 = *(uint32_u *)v44 & 0x3f;
                        if (v45 != 63) {
                            v46 = a2 + (v42 << 1);
                            v47 = *(uint16_u *)v46;
                            v48 = (*(uint32_u *)(v37 - 4 + a1->f0x38_64) & 0xffffff) + v45;
                            v49 = *(uint16_u *)(a2 + (v48 << 1));
                            if ((uint32_t)((uint64_t)v49 + 2) >= v47) {
                                v50 = v47;
                            } else {
                                v51 = v49 + 2;
                                *(uint16_u *)v46 = v51;
                                v50 = v51;
                            }
                            v52 = *(uint32_u *)(v43 + (v48 << 3) + 4);
                            if ((v52 & 0xfc0000) != 0xfc0000) {
                                v53 = *(uint16_u *)(a2 + ((uint64_t)((*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)((uint32_t)(v38 - 1) + (uint32_t)v34) << 2)) & 0xffffff) + ((v52 >> 18) & 0x3f)) << 1));
                                if ((uint32_t)((uint64_t)v53 + 3) < v50) {
                                    *(uint16_u *)v46 = v53 + 3;
                                }
                            }
                        }
                        v54 = *(uint32_u *)v44;
                        if ((v54 & 0xfc0000) == 0xfc0000) goto continue_140f83316;
                        v55 = a2 + (v42 << 1);
                        v56 = *(uint16_u *)v55;
                        v57 = (*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)(v34 + v38) << 2)) & 0xffffff) + ((v54 >> 18) & 0x3f);
                        v58 = a1->f0x40_64 + (v57 << 3);
                        v59 = *(uint16_u *)(a2 + (v57 << 1));
                        if ((uint32_t)((uint64_t)v59 + 2) >= v56) {
                            v60 = v56;
                        } else {
                            v61 = v59 + 2;
                            *(uint16_u *)v55 = v61;
                            v60 = v61;
                        }
                        v62 = *(uint32_u *)(v58 + 4);
                        if ((v62 & 0x3f000) == 0x3f000) goto continue_140f83316;
                        v63 = *(uint16_u *)(a2 + ((uint64_t)((*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)((uint32_t)(v38 + 1) + (uint32_t)v34) << 2)) & 0xffffff) + ((v62 >> 12) & 0x3f)) << 1));
                        if ((uint32_t)((uint64_t)v63 + 3) < v60) {
                            *(uint16_u *)v55 = v63 + 3;
                        }
                    continue_140f83316:
                        v42 = v42 + 1;
                    } while (v42 < (int64_t)(uint64_t)v41);
                    v7 = local_98;
                continue_b40:
                    v64 = (uint32_t)v38 + 1;
                    v37 = v37 + 4;
                    v38 = (uint32_t)v64;
                } while (v64 < (int32_t)v7);
                v35 = local_80;
                v30 = *(uint64_u *)local_88;
                v32 = *(uint64_u *)local_90;
                v36 = local_78;
            continue_b42:
                v35 = v35 + v30;
                local_80 = v35;
                v31 = v36 - 1;
                local_78 = v31;
                v33 = v33 + v32;
                v34 = (uint32_t)v34 + (uint32_t)v7;
            } while (v36 != 1);
            v6 = local_94;
        }
    }
    v65 = v6 - 1;
    local_94 = v65;
    if (v65 >= 0) {
        v66 = v7 - 1;
        v67 = v65 * (uint32_t)v7;
        *(uint32_u *)local_88 = v66;
        v68 = -(uint32_t)v7;
        *(uint32_u *)local_90 = v68;
        local_98 = v67;
        v69 = v66;
        v70 = v67;
        v71 = (v65 + 1) * (uint32_t)v7;
        v72 = v65;
        v73 = v68;
        do {
            if ((int32_t)v69 < 0) goto continue_b64;
            v74 = v70 + v69;
            v75 = (int64_t)v74 << 2;
            v76 = (int64_t)(v74 + 1) << 2;
            v77 = (uint32_t)(v69 + 1);
            v78 = (uint32_t)v69;
            do {
                v79 = a1->f0x38_64 + v75;
                v80 = *(uint32_u *)v79 & 0xffffff;
                v81 = *(uint8_t *)(v79 + 3) + v80;
                if (v80 >= v81) goto continue_140f8353d;
                v82 = v80;
                do {
                    v83 = (void *)a1->f0x40_64;
                    v84 = (uint64_t)v83 + (v82 << 3) + 4;
                    v85 = *(uint32_u *)v84;
                    if ((v85 & 0x3f000) != 0x3f000) {
                        v86 = a2 + (v82 << 1);
                        v87 = *(uint16_u *)v86;
                        v88 = ((v85 >> 12) & 0x3f) + (*(uint32_u *)(v76 + a1->f0x38_64) & 0xffffff);
                        v89 = *(uint16_u *)(a2 + (v88 << 1));
                        if ((uint32_t)((uint64_t)v89 + 2) >= v87) {
                            v90 = v87;
                        } else {
                            v91 = v89 + 2;
                            *(uint16_u *)v86 = v91;
                            v90 = v91;
                        }
                        v92 = *(uint32_u *)(v83 + (v88 << 3) + 4);
                        if ((v92 & 0xfc0) != 4032) {
                            v93 = *(uint16_u *)(a2 + ((uint64_t)((*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)(v77 + v71) << 2)) & 0xffffff) + ((v92 >> 6) & 0x3f)) << 1));
                            if ((uint32_t)((uint64_t)v93 + 3) < v90) {
                                *(uint16_u *)v86 = v93 + 3;
                            }
                        }
                    }
                    v94 = *(uint32_u *)v84;
                    if ((v94 & 0xfc0) == 4032) goto continue_140f83531;
                    v95 = a2 + (v82 << 1);
                    v96 = *(uint16_u *)v95;
                    v97 = (*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)(v71 + v78) << 2)) & 0xffffff) + ((v94 >> 6) & 0x3f);
                    v98 = a1->f0x40_64 + (v97 << 3);
                    v99 = *(uint16_u *)(a2 + (v97 << 1));
                    if ((uint32_t)((uint64_t)v99 + 2) >= v96) {
                        v100 = v96;
                    } else {
                        v101 = v99 + 2;
                        *(uint16_u *)v95 = v101;
                        v100 = v101;
                    }
                    v102 = *(uint32_u *)(v98 + 4) & 0x3f;
                    if (v102 == 63) goto continue_140f83531;
                    v103 = *(uint16_u *)(a2 + ((uint64_t)((*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)((uint32_t)(v78 - 1) + (uint32_t)v71) << 2)) & 0xffffff) + v102) << 1));
                    if ((uint32_t)((uint64_t)v103 + 3) < v100) {
                        *(uint16_u *)v95 = v103 + 3;
                    }
                continue_140f83531:
                    v82 = v82 + 1;
                } while (v82 < (int64_t)(uint64_t)v81);
            continue_140f8353d:
                v104 = (uint32_t)v78 - 1;
                v75 = v75 - 4;
                v76 = v76 - 4;
                v77 = (uint32_t)v77 - 1;
                v78 = (uint32_t)v104;
            } while (v104 > -1);
            v72 = local_94;
            v70 = local_98;
            v73 = *(uint32_u *)local_90;
            v69 = *(uint32_u *)local_88;
        continue_b64:
            v105 = v72 - 1;
            v106 = (uint32_t)v70 + v73;
            local_94 = v105;
            local_98 = v106;
            v70 = v106;
            v71 = (uint32_t)v71 + v73;
            v72 = v105;
        } while (v72 > -1);
    }
    v107 = (void *)local_68;
    *(uint16_u *)v107 = 0;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v108 = 0;
        do {
            v109 = *(uint16_u *)v107;
            v110 = v108 + 1;
            *(uint16_u *)v107 = *(uint16_u *)a2 > v109 ? *(uint16_u *)a2 : v109;
            a2 = a2 + 2;
            v108 = v110;
        } while (v108 < (int32_t)a1->f0x8_32);
    }
    return;
}
