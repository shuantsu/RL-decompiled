/* sub_14114d120 @ 0x14114d120
 * 1783 bytes, 78 blocks, 457 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114d240 sub_14115b640
 *   0x14114d264 sub_1411511e0
 *   0x14114d640 sub_14115b7c0
 *   0x14114d6a5 memcpy (import)
 *   0x14114d7c8 sub_14115aa80
 *   0x14114d807 __security_check_cookie
 * structure: 39 ifs, 0 switches, 10 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14114d120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14114d120_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14114d120_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d120_0) == 40, "");

struct s_14114d120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d120_32) == 24, "");

struct s_14114d120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d120_33) == 48, "");

struct s_14114d120_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d120_34) == 9, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14114d120 sub_14114d120 (1783 bytes)
// likely: that there is no result (heuristic)
void sub_14114d120(struct s_14114d120_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v9, v14, v18, v20, v27, v71, v72, v92;
    uint64_t v2, v12, v22, v24, v28, v32, v33, v37, v41, v43, v51, v52, v56, v57, v62, v66, v67, v73,
        v80, v82, v83, v85, v86, v88;
    void *v3, *v4, *v15, *v19, *v38, *v40, *v46, *v63, *v74, *v75, *v76, *v78, *v79, *v81, *v84;
    struct s_14114d120_32 *v5;
    uint32_t v6, v10, v11, v13, v16, v17, v30, v31, v42, v64, v91;
    bool v7, v60, v77;
    uint8_t v8, v34;
    struct s_14114d120_33 *v21;
    struct s_14114d120_34 *v23, *v25, *v26, *v29, *v36, *v47, *v50, *v53, *v54, *v55, *v58, *v59, *v65,
        *v68, *v70, *v87, *v89, *v90;
    int64_t v35, v44, v48, v49, v61, v69;
    uint16_t v39, v45;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[8];
    uint64_t local_138;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[128];

    v1 = a5;
    v2 = a6;
    local_198 = a7;
    v3 = (void *)a9;
    local_1c0 = a4;
    local_1a0 = (uint64_t)a1;
    v4 = (void *)a10;
    *(uint32_u *)v3 = 0xffffffff;
    local_188 = (uint64_t)v3;
    local_1a8 = (uint64_t)a2;
    local_190 = v2;
    local_180 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = (struct s_14114d120_32 *)a1->f0x10_64;
    v6 = (int32_t)v5->f0x4_32 > 4 ? v5->f0x4_32 : 4;
    v7 = a1->f0x0_32 == 11;
    if (v7 || (int32_t)a1->f0x4_32 < -3) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v9 = v5->f0x14_32;
    if (v9 < 1) {
        v10 = 0x40000000;
    } else {
        v10 = v9 > 1073741824 ? 1073741824 : v9;
    }
    local_1b8 = a1->f0x20_64;
    local_1d8 = v10 - 8;
    sub_14115b640(local_178, a2, (uint32_t)v1, a4, v8 ^ 1);
    sub_1411511e0(local_c8, v6, v7 ? (uint32_t)14 : 10, v5);
    *(uint64_u *)local_1e0 = 0xfffffffffffffff8;
    v11 = a8 != 0 ? (uint32_t)0 : 8;
    local_1e8 = v11;
    if (v8 == 0) {
        v12 = local_168;
    } else {
        v12 = v2 + 3 + v11;
        local_170 = v12;
        local_168 = v12;
    }
    v13 = local_d8;
    v14 = local_dc;
    v15 = (void *)local_f8;
    local_1f8 = v12;
    v16 = 0;
    v17 = v11;
    for (;;) {
        local_1ec = v16;
        for (;;) {
            if (v16 != 0) {
                local_d4 = *(uint32_u *)local_148 - local_150;
                if (v13 == 0) goto break_b76;
                local_e0 = v14;
                local_ec = v13;
                local_f0 = v14;
                v18 = v13;
                v19 = v15 + v14;
                v20 = v14;
            } else {
                local_e0 = v17;
                local_ec = v14;
                local_f0 = 0;
                v18 = v14;
                v19 = v15;
                v20 = v17;
            }
            v21 = (struct s_14114d120_33 *)local_1b8;
            v22 = (int64_t)(int32_t)local_100 - 16;
            v23 = v19 + v18;
            local_104 = 0;
            v24 = local_1c0;
            v25 = v15 + v22;
            local_e8 = (uint64_t)v19;
            v26 = (uint64_t)v25 >= (uint64_t)v23 ? v23 : v25;
            local_1b0 = v21->f0x28_64;
            v27 = (uint32_t)(uint64_t)v26 - (uint32_t)v24 - 5;
            local_1c8 = v21->f0x8_64;
            v28 = v21->f0x18_64;
            v29 = (struct s_14114d120_34 *)(v20 + v24);
            v30 = v21->f0x24_32;
            local_1d0 = v28;
            local_1f0 = v30;
            if (v20 >= v27) {
                v31 = 0;
            } else {
                v32 = local_1b0;
                v33 = v27 + v24;
                v34 = v30;
                v35 = *(uint64_u *)local_1e0;
                v36 = v29;
                do {
                    v37 = v29->f0x0_64;
                    v38 = (void *)local_1c8;
                    v39 = (uint64_t)v29 - v32;
                    v40 = v38 + ((v37 * v28) >> (v34 & 0x3f) << 1);
                    v41 = *(uint16_u *)v40;
                    *(uint16_u *)v40 = v39;
                    v42 = (uint32_t)v37 ^ *(uint32_u *)((void *)v29 + v35);
                    if (v42 >= 256) {
                        v43 = v42;
                        v44 = 16;
                        do {
                            v45 = v39 - (uint16_t)v41;
                            v46 = (void *)v29 - v45;
                            *(uint32_u *)local_1e0 = (uint32_t)v43 == 0 ? v43 : (uint64_t)ctz32((uint32_t)v43);
                            if (*(uint32_u *)v46 == (uint32_t)v37) {
                                if ((uint32_t)((uint64_t)v45 - 8) >= local_1d8) {
                                    if ((uint32_t)v37 == *(uint32_u *)((void *)v29 - 8)) {
                                        v47 = (void *)v29 + 4;
                                        if ((uint64_t)v47 >= (uint64_t)v26) {
                                            v48 = 0xfffffffffffffff8;
                                            v49 = 8;
                                            v50 = v29;
                                            v29 = (uint64_t)v47 < (uint64_t)v26 ? v47 : v26;
                                            goto L_b49;
                                        }
                                        for (;;) {
                                            v51 = v47->f0x0_64;
                                            v52 = *(uint64_u *)((void *)v47 - 8);
                                            v53 = (void *)v47 + 8;
                                            if (v51 != v52) break;
                                            if ((uint64_t)v53 >= (uint64_t)v26) {
                                                v48 = 0xfffffffffffffff8;
                                                v49 = 8;
                                                v50 = v29;
                                                v29 = (uint64_t)v53 < (uint64_t)v26 ? v53 : v26;
                                                goto L_b49;
                                            }
                                            v47 = v53;
                                        }
                                        v48 = 0xfffffffffffffff8;
                                        v49 = 8;
                                        v54 = (void *)v47 + ((v52 == v51 ? v51 : ctz64(v52 ^ v51)) >> 3);
                                        v50 = v29;
                                        v29 = (uint64_t)v54 < (uint64_t)v26 ? v54 : v26;
                                        goto L_b49;
                                    }
                                } else {
                                    v48 = (uint64_t)v46 - (uint64_t)v29;
                                    v55 = (void *)v29 + 4;
                                    if ((uint64_t)v55 >= (uint64_t)v26) {
                                        v56 = v41;
                                    } else {
                                        for (;;) {
                                            v56 = v55->f0x0_64;
                                            v57 = *(uint64_u *)((void *)v55 + v48);
                                            v58 = (void *)v55 + 8;
                                            if (v56 != v57) break;
                                            if ((uint64_t)v58 >= (uint64_t)v26) {
                                                v55 = v58;
                                                goto L_b30;
                                            }
                                            v55 = v58;
                                        }
                                        v56 = (v57 == v56 ? v56 : ctz64(v57 ^ v56)) >> 3;
                                        v55 = (void *)v55 + v56;
                                    }
                                L_b30:
                                    v59 = (uint64_t)v55 < (uint64_t)v26 ? v55 : v26;
                                    v60 = (int32_t)((uint32_t)(uint64_t)v59 - (uint32_t)(uint64_t)v29) >= *(int32_u *)(local_148 + ((uint64_t)(31 - (uint32_t)(v39 == (uint16_t)v41 ? v56 : (uint64_t)(31 - clz32((uint32_t)v45)))) << 2) + 128);
                                    if (v60) {
                                        v50 = v29;
                                        v29 = v59;
                                        v49 = v45;
                                        goto L_b49;
                                    }
                                    v38 = (void *)local_1c8;
                                }
                            }
                            v61 = v44 >> 4;
                            if ((int64_t)(v33 - (uint64_t)v29) <= v61) {
                                v13 = local_d8;
                                v14 = local_dc;
                                v19 = (void *)local_e8;
                                v18 = local_ec;
                                v15 = (void *)local_f8;
                                v12 = local_1f8;
                                *(uint64_u *)local_1e0 = v35;
                                v29 = v36;
                                v31 = local_104;
                                goto L_b63;
                            }
                            v29 = (void *)v29 + v61;
                            v39 = (uint64_t)v29 - v32;
                            v62 = v29->f0x0_64;
                            v63 = v38 + ((v62 * local_1d0) >> ((uint8_t)local_1f0 & 0x3f) << 1);
                            v41 = *(uint16_u *)v63;
                            *(uint16_u *)v63 = v39;
                            v64 = (uint32_t)v62 ^ *(uint32_u *)((void *)v29 + v35);
                            v43 = v64;
                            v37 = (uint32_t)v62;
                            v44 = v44 + 1;
                        } while (v64 > 255);
                    }
                    *(uint16_u *)(v38 + ((local_1d0 * v29->f0x1_64) >> ((uint8_t)local_1f0 & 0x3f) << 1)) = v39 + 1;
                    v65 = (void *)v29 + 4;
                    if ((uint64_t)v65 >= (uint64_t)v26) {
                        v50 = (void *)v29 + 1;
                        v48 = v35;
                        v49 = 0;
                    } else {
                        for (;;) {
                            v66 = v65->f0x0_64;
                            v67 = *(uint64_u *)((void *)v65 + v35);
                            v68 = (void *)v65 + 8;
                            if (v66 != v67) break;
                            if ((uint64_t)v68 >= (uint64_t)v26) {
                                v50 = (void *)v29 + 1;
                                v48 = v35;
                                v49 = 0;
                                v29 = (uint64_t)v68 < (uint64_t)v26 ? v68 : v26;
                                goto L_b49;
                            }
                            v65 = v68;
                        }
                        v50 = (void *)v29 + 1;
                        v48 = v35;
                        v49 = 0;
                        v65 = (void *)v65 + ((v67 == v66 ? v66 : ctz64(v67 ^ v66)) >> 3);
                    }
                    v29 = (uint64_t)v65 < (uint64_t)v26 ? v65 : v26;
                L_b49:
                    if ((uint64_t)v50 > (uint64_t)v36) {
                        v69 = v32 - (uint64_t)v50;
                        while (v69 < v48) {
                            v70 = (void *)v50 - 1;
                            if (v70->f0x0_8 != *(uint8_t *)((void *)v50 + v48 - 1)) break;
                            if ((uint64_t)v70 <= (uint64_t)v36) {
                                v50 = v70;
                                break;
                            }
                            v69 = v69 + 1;
                            v50 = v70;
                        }
                    }
                    v71 = (uint32_t)(uint64_t)v50 - (uint32_t)(uint64_t)v36;
                    v72 = (uint32_t)(uint64_t)v29 - (uint32_t)(uint64_t)v50;
                    v73 = (int32_t)-(uint32_t)v35;
                    if (v71 > 7 || v72 > 15) {
                        sub_14115b7c0(local_178, (uint32_t)v72, (uint32_t)v71, v49, v73, v36);
                        local_1f8 = local_168;
                    } else {
                        v74 = (void *)local_1f8;
                        v75 = (void *)local_158;
                        *(uint64_u *)v74 = v36->f0x0_64;
                        v76 = v74 + v71;
                        local_1f8 = (uint64_t)v76;
                        local_168 = (uint64_t)v76;
                        if (v75 != NULL) {
                            *(uint64_u *)v75 = v_sub8x16((uint128_t)v36->f0x0_64, (uint128_t)*(uint64_u *)((void *)v36 - v73));
                            local_158 = (uint64_t)v75 + v71;
                        }
                        v77 = v49 == 0;
                        v78 = *(ptr_u *)local_148;
                        *(uint8_t *)v78 = (((uint8_t)v72 << 3) + (uint8_t)v71) | (uint8_t)(v77 ? (uint32_t)128 : 0);
                        *(ptr_u *)local_148 = v78 + 1;
                        if (!v77) {
                            v79 = (void *)local_138;
                            *(uint16_u *)v79 = v49;
                            local_138 = (uint64_t)v79 + 2;
                        }
                    }
                    v28 = local_1d0;
                    v34 = local_1f0;
                    v35 = v48;
                    v36 = v29;
                } while ((uint64_t)v36 < v33);
                v13 = local_d8;
                v14 = local_dc;
                v19 = (void *)local_e8;
                v18 = local_ec;
                v15 = (void *)local_f8;
                v12 = local_1f8;
                *(uint64_u *)local_1e0 = v48;
                v31 = local_104;
            }
        L_b63:
            v80 = v18 - (uint64_t)v29 + (uint64_t)v19;
            if ((int64_t)v80 >= 1) {
                memcpy(v12, v29, v80) /* likely */;
                v81 = (void *)local_158;
                v82 = local_1f8 + v80;
                local_1f8 = v82;
                local_168 = v82;
                if (v81 != NULL) {
                    v83 = (int32_t)-*(uint32_u *)local_1e0;
                    if ((int64_t)v80 < 16) {
                        v84 = v81;
                        v85 = v80;
                    } else {
                        v86 = v80 & 0xfffffffffffffff0;
                        v87 = v29;
                        v84 = v81;
                        v88 = v80 >> 4;
                        do {
                            v89 = (void *)v87 + 16;
                            *(uint128_u *)v84 = v_sub8x16(*(uint128_u *)v87, *(uint128_u *)((void *)v29 + (-v83 - (uint64_t)v81) + (uint64_t)v84));
                            v84 = v84 + 16;
                            v87 = v89;
                            v88 = v88 - 1;
                        } while (v88 != 0);
                        if (v80 == v86) {
                            local_158 = (uint64_t)v81 + v80;
                            goto L_b72;
                        }
                        v29 = v89;
                        v85 = v80 - v86;
                    }
                    v90 = v29;
                    do {
                        *(uint8_t *)(v84 - (uint64_t)v29 + (uint64_t)v90) = v90->f0x0_8 - *(uint8_t *)((void *)v90 - v83);
                        v90 = (void *)v90 + 1;
                        v85 = v85 - 1;
                    } while (v85 != 0);
                    local_158 = (uint64_t)v81 + v80;
                }
            L_b72:
                v12 = local_1f8;
            }
            v91 = local_1ec;
            v17 = local_1e8;
            if (v91 == 0) break;
            v92 = v91 + 1;
            local_cc = v31;
            local_1ec = v92;
            if (v92 >= 2) goto break_b76;
            v16 = v92;
        }
        local_d0 = v31;
        v16 = v91 + 1;
    }
break_b76:
    sub_14115aa80(local_180, local_188, 0, local_190, local_198, local_1a0, local_1a8, local_178, a8);
    return;
}
