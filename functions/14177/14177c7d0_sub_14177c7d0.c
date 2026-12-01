/* sub_14177c7d0 @ 0x14177c7d0
 * 1896 bytes, 91 blocks, 460 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177c7e3 __chkstk
 *   0x14177c841 sub_14177cf90
 *   0x14177c85d memset (import)
 *   0x14177c9e9 __security_check_cookie
 * structure: 52 ifs, 0 switches, 19 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14177c7d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177c150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14177c7d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177c7d0_1) == 4, "");

struct s_14177c7d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177c7d0_0) == 32, "");

// 0x14177c7d0 sub_14177c7d0 (1896 bytes)
// likely: the result (heuristic)
struct s_14177c7d0_0 *sub_14177c7d0(struct s_14177c7d0_0 *a1, struct s_14177c7d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v11, v12, v13, v15, v17, v18, v21, v26, v27, v28, v30, v31, v32, v33, v35, v36, v39,
        v45, v49, v50, v53, v55, v56, v57, v58, v59, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v76, v77, v82, v83, v86, v87, v88, v89, v91, v92, v93, v95, v96, v97, v98, v100, v101;
    uint128_t v2, v37, v38, v40, v41;
    bool v3;
    uint32_t v4, v5, v16, v19, v20, v22, v42, v46, v47, v48, v51, v52, v54, v60, v62, v74, v80, v85, v94,
        v99, v102;
    float v7, v10, v24, v25;
    struct s_14177c7d0_1 *v8, *v9, *v14, *v29, *v34, *v43, *v79;
    void *v23, *v78, *v84, *v90;
    uint8_t v44, v75, v81;
    uint8_t local_1878[32];
    uint64_t local_1858;
    uint8_t local_1850[216];
    uint8_t local_1778[800];
    uint8_t local_1458[1016];
    uint64_t local_1060;
    uint8_t local_1058[3072];
    uint8_t local_458[512];
    uint8_t local_258[508];
    uint8_t local_5c[4];

    __chkstk();
    v1 = a3;
    v2 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if (a2 == NULL) {
        return a1;
    }
    v3 = a3 == 0;
    if (v3 || (int32_t)a3 < 0) {
        return a1;
    }
    v4 = a1->f0x0_32;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    v5 = v4 & 0x7fffffff;
    if (a3 != v5) {
        if (a3 > v5) {
            sub_14177cf90(a1, a3) /* likely */;
        }
        a1->f0x0_32 = a3 | 0x80000000;
    }
    memset(local_1058, 0, 4096) /* likely */;
    v6 = (a3 << 2) + (uint64_t)a2;
    if ((int32_t)a1->f0x0_32 <= -1) {
        v7 = a2->f0x0_f32;
        v8 = a2;
        v9 = a2;
        while ((uint64_t)v9 != v6) {
            v10 = v8->f0x0_f32;
            if (!(v10 >= v7)) goto L_b28;
            v11 = (uint64_t)local_1778 + ((uint64_t)v9->f0x0_8 << 2) + 1824;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v12 = (uint64_t)local_1778 + ((uint64_t)v9->f0x1_8 << 2) + 2848;
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            v13 = (uint64_t)local_1778 + ((uint64_t)v9->f0x2_8 << 2) + 3872;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            v14 = (void *)v9 + 4;
            v15 = (uint64_t)local_1778 + ((uint64_t)v9->f0x3_8 << 2) + 4896;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v8 = (void *)v8 + 4;
            v7 = v10;
            v9 = v14;
        }
        a1->f0x1c_32 = a1->f0x1c_32 + 1;
        if (v3) {
            return a1;
        }
        if (a3 < 8) {
            v16 = 0;
        } else {
            v17 = a1->f0x8_64;
            if (v17 > (uint64_t)&a1->f0x8_64 || v17 + ((uint64_t)(a3 - 1) << 2) < (uint64_t)&a1->f0x8_64) {
                v18 = 0;
                do {
                    *(uint128_u *)(v17 + ((uint64_t)(uint32_t)v18 << 2)) = v_add32x4(((uint128_t)(uint32_t)v18 << 96) | (((uint128_t)(uint32_t)v18 << 64) | (((uint64_t)(uint32_t)v18 << 32) | (uint32_t)v18)), u128(0x300000002, 0x100000000));
                    v19 = v18 + 4;
                    v20 = (uint32_t)v18 + 8;
                    *(uint128_u *)(v17 + ((uint64_t)v19 << 2)) = v_add32x4(((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19)), u128(0x300000002, 0x100000000));
                    v18 = v20;
                } while (v20 < (a3 & 0xfffffff8));
                v16 = v20;
            } else {
                v16 = 0;
            }
        }
        if (v16 >= a3) {
            return a1;
        }
        v21 = (uint64_t)v16 << 2;
        do {
            v21 = v21 + 4;
            *(uint32_u *)(v21 + a1->f0x8_64 - 4) = v16;
            v22 = v16 + 1;
            v16 = v22;
        } while (v16 < a3);
        return a1;
    }
    v23 = (void *)a1->f0x8_64;
    v24 = *(float_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v23 << 2));
    if ((uint64_t)a2 == v6) {
        a1->f0x1c_32 = a1->f0x1c_32 + 1;
        return a1;
    }
    v9 = a2;
    for (;;) {
        v25 = *(float_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v23 << 2));
        if (!(v25 >= v24)) break;
        v26 = (uint64_t)local_1778 + ((uint64_t)v9->f0x0_8 << 2) + 1824;
        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
        v27 = (uint64_t)local_1778 + ((uint64_t)v9->f0x1_8 << 2) + 2848;
        *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
        v28 = (uint64_t)local_1778 + ((uint64_t)v9->f0x2_8 << 2) + 3872;
        *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
        v29 = (void *)v9 + 4;
        v30 = (uint64_t)local_1778 + ((uint64_t)v9->f0x3_8 << 2) + 4896;
        *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
        if ((uint64_t)v29 == v6) {
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            return a1;
        }
        v23 = v23 + 4;
        v24 = v25;
        v9 = v29;
    }
L_b28:
    while ((uint64_t)v9 != v6) {
        v31 = (uint64_t)local_1778 + ((uint64_t)v9->f0x0_8 << 2) + 1824;
        *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
        v32 = (uint64_t)local_1778 + ((uint64_t)v9->f0x1_8 << 2) + 2848;
        *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
        v33 = (uint64_t)local_1778 + ((uint64_t)v9->f0x2_8 << 2) + 3872;
        *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
        v34 = (void *)v9 + 4;
        v35 = (uint64_t)local_1778 + ((uint64_t)v9->f0x3_8 << 2) + 4896;
        *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
        v9 = v34;
    }
    v36 = (uint64_t)local_258;
    v37 = 0;
    v38 = 0;
    v39 = 16;
    do {
        v37 = v_add32x4(v37, *(uint128_u *)v36);
        v38 = v_add32x4(*(uint128_u *)(v36 + 16), v38);
        v36 = v36 + 32;
        v39 = v39 - 1;
    } while (v39 != 0);
    v40 = v_add32x4(v38, v37);
    v41 = v_add32x4(v40, v_shuffle8x16(v40, v40, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
    v42 = 0;
    v43 = a2;
    do {
        if (v42 == 3) {
            v44 = v43->f0x0_8;
            if (*(uint32_u *)(local_1778 + ((uint64_t)v44 << 2) + 4896) == a3) {
                if (v44 < 128) goto continue_b89;
                if ((int32_t)a1->f0x0_32 > -1) {
                    if (!v3) {
                        v45 = 0;
                        v46 = 0;
                        do {
                            v45 = v45 + 4;
                            v47 = v46 + 1;
                            *(uint32_u *)(v45 + a1->f0x10_64 - 4) = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(a3 - v46 - 1) << 2));
                            v46 = v47;
                        } while (v46 < a3);
                    }
                } else if (v3) {
                    a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
                } else {
                    if (a3 < 8) {
                        v48 = 0;
                    } else {
                        v49 = a1->f0x10_64;
                        if (v49 > (uint64_t)&a1->f0x10_64 || v49 + ((uint64_t)(a3 - 1) << 2) < (uint64_t)&a1->f0x10_64) {
                            v50 = 0;
                            do {
                                *(uint128_u *)(v49 + ((uint64_t)(uint32_t)v50 << 2)) = v_sub32x4(v_sub32x4(v2, v_add32x4(((uint128_t)(uint32_t)v50 << 96) | (((uint128_t)(uint32_t)v50 << 64) | (((uint64_t)(uint32_t)v50 << 32) | (uint32_t)v50)), u128(0x300000002, 0x100000000))), u128(0x100000001, 0x100000001));
                                v51 = v50 + 4;
                                v52 = (uint32_t)v50 + 8;
                                *(uint128_u *)(v49 + ((uint64_t)v51 << 2)) = v_sub32x4(v_sub32x4(v2, v_add32x4(((uint128_t)v51 << 96) | (((uint128_t)v51 << 64) | (((uint64_t)v51 << 32) | v51)), u128(0x300000002, 0x100000000))), u128(0x100000001, 0x100000001));
                                v50 = v52;
                            } while (v52 < (a3 & 0xfffffff8));
                            v48 = v52;
                        } else {
                            v48 = 0;
                        }
                    }
                    if (v48 >= a3) {
                        a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
                    } else {
                        v53 = (uint64_t)v48 << 2;
                        do {
                            v53 = v53 + 4;
                            v54 = v48 + 1;
                            *(uint32_u *)(v53 + a1->f0x10_64 - 4) = a3 - v48 - 1;
                            v48 = v54;
                        } while (v48 < a3);
                        a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
                    }
                }
            } else {
                v55 = a1->f0x10_64;
                local_1858 = v55 + ((uint64_t)(uint32_t)v_add32x4(v41, v_shuffle8x16(v41, v41, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) << 2);
                v56 = (uint64_t)local_458;
                v57 = (uint64_t)local_1850;
                v58 = (uint64_t)&local_1858;
                v59 = 127;
                do {
                    *(uint64_u *)v57 = *(uint64_u *)v58 + ((uint64_t)*(uint32_u *)v56 << 2);
                    v56 = v56 + 4;
                    v57 = v57 + 8;
                    v58 = v58 + 8;
                    v59 = v59 - 1;
                } while (v59 != 0);
                local_1060 = v55;
                v60 = 0;
                do {
                    v61 = 255 - v60;
                    v62 = v60 + 1;
                    *(uint64_u *)(local_1878 + ((uint64_t)(254 - v60) << 3) + 32) = *(uint64_u *)(local_1878 + (v61 << 3) + 32) + ((uint64_t)*(uint32_u *)(local_1778 + (v61 << 2) + 4896) << 2);
                    v60 = v62;
                } while (v60 < 127);
                if ((uint64_t)local_1458 > (uint64_t)local_5c || (uint64_t)&local_1060 < (uint64_t)local_258) {
                    v63 = (uint64_t)local_258;
                    v64 = (uint64_t)local_1458;
                    v65 = 32;
                    do {
                        v66 = *(uint64_u *)v63;
                        *(uint128_u *)v64 = v_add64x2(v_shl64x2((uint128_t)(((uint128_t)(uint32_t)(v66 >> 32) << 64) | (uint64_t)(uint32_t)v66), 2), *(uint128_u *)v64);
                        v67 = *(uint64_u *)(v63 + 8);
                        v68 = v64 + 16;
                        *(uint128_u *)v68 = v_add64x2(v_shl64x2((uint128_t)(((uint128_t)(uint32_t)(v67 >> 32) << 64) | (uint64_t)(uint32_t)v67), 2), *(uint128_u *)v68);
                        v63 = v63 + 16;
                        v64 = v64 + 32;
                        v65 = v65 - 1;
                    } while (v65 != 0);
                } else {
                    v69 = (uint64_t)local_258;
                    v70 = (uint64_t)local_1458;
                    v71 = 128;
                    do {
                        *(uint64_u *)v70 = *(uint64_u *)v70 + ((uint64_t)*(uint32_u *)v69 << 2);
                        v69 = v69 + 4;
                        v70 = v70 + 8;
                        v71 = v71 - 1;
                    } while (v71 != 0);
                }
                if ((int32_t)a1->f0x0_32 > -1) {
                    if (!v3) {
                        v72 = 0;
                        v73 = v1;
                        do {
                            v74 = *(uint32_u *)(v72 + a1->f0x8_64);
                            v75 = *(uint8_t *)((void *)a2 + ((uint64_t)v74 << 2) + 3);
                            if (v75 > 127) {
                                v76 = (uint64_t)local_1878 + ((uint64_t)v75 << 3) + 32;
                                *(uint64_u *)v76 = *(uint64_u *)v76 - 4;
                                *(uint32_u *)*(uint64_u *)v76 = v74;
                            } else {
                                v77 = (uint64_t)local_1878 + ((uint64_t)v75 << 3) + 32;
                                v78 = *(ptr_u *)v77;
                                *(uint32_u *)v78 = v74;
                                *(ptr_u *)v77 = v78 + 4;
                            }
                            v72 = v72 + 4;
                            v73 = v73 - 1;
                        } while (v73 != 0);
                    }
                } else if (v3) {
                    a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
                } else {
                    v79 = a2;
                    v80 = 0;
                    do {
                        v81 = v79->f0x3_8;
                        if (v81 > 127) {
                            v82 = (uint64_t)local_1878 + ((uint64_t)v81 << 3) + 32;
                            *(uint64_u *)v82 = *(uint64_u *)v82 - 4;
                            *(uint32_u *)*(uint64_u *)v82 = v80;
                        } else {
                            v83 = (uint64_t)local_1878 + ((uint64_t)v81 << 3) + 32;
                            v84 = *(ptr_u *)v83;
                            *(uint32_u *)v84 = v80;
                            *(ptr_u *)v83 = v84 + 4;
                        }
                        v85 = v80 + 1;
                        v79 = (void *)v79 + 4;
                        v80 = v85;
                    } while (v80 < a3);
                    a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
                }
            }
        } else {
            v86 = (uint64_t)local_1058 + ((uint64_t)(v42 << 8) << 2);
            if (*(uint32_u *)(v86 + ((uint64_t)v43->f0x0_8 << 2)) == a3) goto continue_b89;
            local_1858 = a1->f0x10_64;
            v87 = (uint64_t)local_1850;
            v88 = (uint64_t)&local_1858;
            v89 = 255;
            do {
                *(uint64_u *)v87 = *(uint64_u *)v88 + ((uint64_t)*(uint32_u *)v86 << 2);
                v86 = v86 + 4;
                v87 = v87 + 8;
                v88 = v88 + 8;
                v89 = v89 - 1;
            } while (v89 != 0);
            if ((int32_t)a1->f0x0_32 > -1) {
                v90 = (void *)a1->f0x8_64;
                v91 = v1 << 2;
                v92 = (uint64_t)v90 > (uint64_t)v90 + v91 ? 0 : (v91 + 3) >> 2;
                v93 = 0;
                while (v93 != v92) {
                    v94 = *(uint32_u *)v90;
                    v93 = v93 + 1;
                    v95 = (v94 << 2) + (uint64_t)v43;
                    *(uint32_u *)*(uint64_u *)(local_1878 + ((uint64_t)*(uint8_t *)v95 << 3) + 32) = v94;
                    v96 = (uint64_t)local_1878 + ((uint64_t)*(uint8_t *)v95 << 3) + 32;
                    *(uint64_u *)v96 = *(uint64_u *)v96 + 4;
                    v90 = v90 + 4;
                }
            } else if (v3) {
                a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
            } else {
                v97 = 0;
                do {
                    v98 = (uint32_t)(v97 << 2) + (uint64_t)v43;
                    *(uint32_u *)*(uint64_u *)(local_1878 + ((uint64_t)*(uint8_t *)v98 << 3) + 32) = v97;
                    v99 = (uint32_t)v97 + 1;
                    v100 = (uint64_t)local_1878 + ((uint64_t)*(uint8_t *)v98 << 3) + 32;
                    *(uint64_u *)v100 = *(uint64_u *)v100 + 4;
                    v97 = v99;
                } while (v99 < a3);
                a1->f0x0_32 = a1->f0x0_32 & 0x7fffffff;
            }
        }
        v101 = a1->f0x8_64;
        a1->f0x8_64 = a1->f0x10_64;
        a1->f0x10_64 = v101;
    continue_b89:
        v102 = v42 + 1;
        v42 = v102;
        v43 = (void *)v43 + 1;
    } while (v42 < 4);
    return a1;
}
