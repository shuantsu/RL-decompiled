/* sub_14114ca20 @ 0x14114ca20
 * 1783 bytes, 72 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114cb32 sub_14115b640
 *   0x14114cb56 sub_1411511e0
 *   0x14114cf40 sub_14115b7c0
 *   0x14114cfa4 memcpy (import)
 *   0x14114d0c8 sub_14115aa80
 *   0x14114d107 __security_check_cookie
 * structure: 35 ifs, 0 switches, 9 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14114ca20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14114ca20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14114ca20_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ca20_0) == 40, "");

struct s_14114ca20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ca20_32) == 24, "");

struct s_14114ca20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ca20_33) == 40, "");

struct s_14114ca20_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14114ca20_34) == 9, "");

struct s_14114ca20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ca20_35) == 48, "");

struct s_14114ca20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ca20_36) == 32, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14114ca20 sub_14114ca20 (1783 bytes)
// likely: that there is no result (heuristic)
void sub_14114ca20(struct s_14114ca20_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v9, v14, v18, v20, v28, v71, v72, v92;
    uint64_t v2, v12, v22, v24, v32, v34, v35, v37, v39, v42, v44, v50, v52, v53, v57, v58, v64, v68,
        v69, v73, v80, v82, v83, v85, v86, v88;
    void *v3, *v4, *v15, *v19, *v30, *v41, *v47, *v65, *v74, *v75, *v76, *v78, *v79, *v81, *v84;
    struct s_14114ca20_32 *v5;
    uint32_t v6, v10, v11, v13, v16, v17, v31, v33, v43, v51, v66, v91;
    bool v7, v61, v77;
    uint8_t v8, v36;
    struct s_14114ca20_33 *v21;
    struct s_14114ca20_34 *v23, *v25, *v26, *v27, *v38, *v48, *v54, *v55, *v56, *v59, *v60, *v67, *v70,
        *v87, *v89, *v90;
    struct s_14114ca20_36 *v29;
    uint16_t v40, v46;
    int64_t v45, v49, v62, v63;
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
    local_1a8 = (uint64_t)a2;
    local_1a0 = (uint64_t)a1;
    v4 = (void *)a10;
    *(uint32_u *)v3 = 0xffffffff;
    local_188 = (uint64_t)v3;
    local_1b8 = a4;
    local_190 = v2;
    local_180 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = (struct s_14114ca20_32 *)a1->f0x10_64;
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
    local_1d8 = v10 - 8;
    local_1d0 = a1->f0x20_64;
    sub_14115b640(local_178, a2, (uint32_t)v1, a4, 0);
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
                if (v13 == 0) goto break_b70;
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
            v21 = (struct s_14114ca20_33 *)local_1d0;
            v22 = (int64_t)(int32_t)local_100 - 16;
            v23 = v19 + v18;
            local_104 = 0;
            v24 = local_1b8;
            v25 = v15 + v22;
            local_e8 = (uint64_t)v19;
            v26 = (uint64_t)v25 >= (uint64_t)v23 ? v23 : v25;
            v27 = (struct s_14114ca20_34 *)(v20 + v24);
            v28 = (uint32_t)(uint64_t)v26 - (uint32_t)v24 - 5;
            local_1c8 = *(uint64_u *)(local_1d0 + 40);
            v29 = (struct s_14114ca20_36 *)local_1d0;
            v30 = (void *)v29->f0x8_64;
            local_1b0 = v29->f0x18_64;
            v31 = v21->f0x24_32;
            v32 = local_1f8;
            local_1f0 = v31;
            local_1c0 = (uint64_t)v30;
            if (v20 >= v28) {
                v33 = 0;
            } else {
                v34 = local_1b0;
                v35 = v28 + v24;
                v36 = v31;
                v37 = *(uint64_u *)local_1e0;
                v38 = v27;
                do {
                    v39 = v27->f0x0_64;
                    v40 = (uint64_t)v27 - local_1c8;
                    v41 = v30 + ((v39 * v34) >> (v36 & 0x3f) << 1);
                    v42 = *(uint16_u *)v41;
                    *(uint16_u *)v41 = v40;
                    v43 = (uint32_t)v39 ^ *(uint32_u *)((void *)v27 + v37);
                    if (v43 >= 256) {
                        v44 = v43;
                        v45 = 8;
                        do {
                            v46 = v40 - (uint16_t)v42;
                            v47 = (void *)v27 - v46;
                            *(uint32_u *)local_1e0 = (uint32_t)v44 == 0 ? v44 : (uint64_t)ctz32((uint32_t)v44);
                            if (*(uint32_u *)v47 == (uint32_t)v39) {
                                if ((uint32_t)((uint64_t)v46 - 8) >= local_1d8) {
                                    if ((uint32_t)v39 == *(uint32_u *)((void *)v27 - 8)) {
                                        v48 = (void *)v27 + 4;
                                        if ((uint64_t)v48 >= (uint64_t)v26) {
                                            v49 = 8;
                                            v50 = 0xfffffffffffffff8;
                                            v51 = (uint32_t)(uint64_t)v27;
                                            v27 = (uint64_t)v48 < (uint64_t)v26 ? v48 : v26;
                                            goto L_b49;
                                        }
                                        for (;;) {
                                            v52 = v48->f0x0_64;
                                            v53 = *(uint64_u *)((void *)v48 - 8);
                                            v54 = (void *)v48 + 8;
                                            if (v52 != v53) break;
                                            if ((uint64_t)v54 >= (uint64_t)v26) {
                                                v49 = 8;
                                                v50 = 0xfffffffffffffff8;
                                                v51 = (uint32_t)(uint64_t)v27;
                                                v27 = (uint64_t)v54 < (uint64_t)v26 ? v54 : v26;
                                                goto L_b49;
                                            }
                                            v48 = v54;
                                        }
                                        v49 = 8;
                                        v50 = 0xfffffffffffffff8;
                                        v55 = (void *)v48 + ((v53 == v52 ? v52 : ctz64(v53 ^ v52)) >> 3);
                                        v51 = (uint32_t)(uint64_t)v27;
                                        v27 = (uint64_t)v55 < (uint64_t)v26 ? v55 : v26;
                                        goto L_b49;
                                    }
                                } else {
                                    v50 = (uint64_t)v47 - (uint64_t)v27;
                                    v56 = (void *)v27 + 4;
                                    if ((uint64_t)v56 >= (uint64_t)v26) {
                                        v57 = v42;
                                    } else {
                                        for (;;) {
                                            v57 = v56->f0x0_64;
                                            v58 = *(uint64_u *)((void *)v56 + v50);
                                            v59 = (void *)v56 + 8;
                                            if (v57 != v58) break;
                                            if ((uint64_t)v59 >= (uint64_t)v26) {
                                                v56 = v59;
                                                goto L_b30;
                                            }
                                            v56 = v59;
                                        }
                                        v57 = (v58 == v57 ? v57 : ctz64(v58 ^ v57)) >> 3;
                                        v56 = (void *)v56 + v57;
                                    }
                                L_b30:
                                    v60 = (uint64_t)v56 < (uint64_t)v26 ? v56 : v26;
                                    v61 = (int32_t)((uint32_t)(uint64_t)v60 - (uint32_t)(uint64_t)v27) >= *(int32_u *)(local_148 + ((uint64_t)(31 - (uint32_t)(v40 == (uint16_t)v42 ? v57 : (uint64_t)(31 - clz32((uint32_t)v46)))) << 2) + 128);
                                    if (v61) {
                                        v51 = (uint32_t)(uint64_t)v27;
                                        v27 = v60;
                                        v49 = v46;
                                        goto L_b49;
                                    }
                                    v30 = (void *)local_1c0;
                                }
                            }
                            v62 = v45 >> 3;
                            if ((int64_t)(v35 - (uint64_t)v27) <= v62) {
                                v13 = local_d8;
                                v14 = local_dc;
                                v19 = (void *)local_e8;
                                v18 = local_ec;
                                v15 = (void *)local_f8;
                                v32 = local_1f8;
                                *(uint64_u *)local_1e0 = v37;
                                v27 = v38;
                                v33 = local_104;
                                goto L_b58;
                            }
                            v63 = v45 + ((int64_t)((uint64_t)v27 - (uint64_t)v38) >> 1);
                            v27 = (void *)v27 + v62;
                            v40 = (uint64_t)v27 - local_1c8;
                            v64 = v27->f0x0_64;
                            v65 = v30 + ((v64 * v34) >> ((uint8_t)local_1f0 & 0x3f) << 1);
                            v42 = *(uint16_u *)v65;
                            *(uint16_u *)v65 = v40;
                            v66 = (uint32_t)v64 ^ *(uint32_u *)((void *)v27 + v37);
                            v44 = v66;
                            v39 = (uint32_t)v64;
                            v45 = v63 < 296 ? v63 : 296;
                        } while (v66 > 255);
                    }
                    *(uint16_u *)(v30 + ((v34 * v27->f0x1_64) >> ((uint8_t)local_1f0 & 0x3f) << 1)) = v40 + 1;
                    v67 = (void *)v27 + 4;
                    if ((uint64_t)v67 >= (uint64_t)v26) {
                        v51 = (uint32_t)(uint64_t)&v27->f0x1_64;
                        v49 = 0;
                        v50 = v37;
                    } else {
                        for (;;) {
                            v68 = v67->f0x0_64;
                            v69 = *(uint64_u *)((void *)v67 + v37);
                            v70 = (void *)v67 + 8;
                            if (v68 != v69) break;
                            if ((uint64_t)v70 >= (uint64_t)v26) {
                                v51 = (uint32_t)(uint64_t)&v27->f0x1_64;
                                v49 = 0;
                                v50 = v37;
                                v27 = (uint64_t)v70 < (uint64_t)v26 ? v70 : v26;
                                goto L_b49;
                            }
                            v67 = v70;
                        }
                        v51 = (uint32_t)(uint64_t)&v27->f0x1_64;
                        v49 = 0;
                        v50 = v37;
                        v67 = (void *)v67 + ((v69 == v68 ? v68 : ctz64(v69 ^ v68)) >> 3);
                    }
                    v27 = (uint64_t)v67 < (uint64_t)v26 ? v67 : v26;
                L_b49:
                    v71 = v51 - (uint32_t)(uint64_t)v38;
                    v72 = (uint32_t)(uint64_t)v27 - v51;
                    v73 = (int32_t)-(uint32_t)v37;
                    if (v71 > 7 || v72 > 15) {
                        sub_14115b7c0(local_178, (uint32_t)v72, (uint32_t)v71, v49, v73, v38);
                        local_1f8 = local_168;
                    } else {
                        v74 = (void *)local_1f8;
                        v75 = (void *)local_158;
                        *(uint64_u *)v74 = v38->f0x0_64;
                        v76 = v74 + v71;
                        local_1f8 = (uint64_t)v76;
                        local_168 = (uint64_t)v76;
                        if (v75 != NULL) {
                            *(uint64_u *)v75 = v_sub8x16((uint128_t)v38->f0x0_64, (uint128_t)*(uint64_u *)((void *)v38 - v73));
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
                    v36 = local_1f0;
                    v30 = (void *)local_1c0;
                    v37 = v50;
                    v38 = v27;
                } while ((uint64_t)v38 < v35);
                v13 = local_d8;
                v14 = local_dc;
                v19 = (void *)local_e8;
                v18 = local_ec;
                v15 = (void *)local_f8;
                v32 = local_1f8;
                *(uint64_u *)local_1e0 = v50;
                v33 = local_104;
            }
        L_b58:
            v80 = v18 - (uint64_t)v27 + (uint64_t)v19;
            if ((int64_t)v80 >= 1) {
                memcpy(v32, v27, v80) /* likely */;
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
                        v87 = v27;
                        v84 = v81;
                        v88 = v80 >> 4;
                        do {
                            v89 = (void *)v87 + 16;
                            *(uint128_u *)v84 = v_sub8x16(*(uint128_u *)v87, *(uint128_u *)((void *)v27 + (-v83 - (uint64_t)v81) + (uint64_t)v84));
                            v84 = v84 + 16;
                            v87 = v89;
                            v88 = v88 - 1;
                        } while (v88 != 0);
                        if (v80 == v86) {
                            local_158 = (uint64_t)v81 + v80;
                            goto L_b67;
                        }
                        v27 = v89;
                        v85 = v80 - v86;
                    }
                    v90 = v27;
                    do {
                        *(uint8_t *)(v84 - (uint64_t)v27 + (uint64_t)v90) = v90->f0x0_8 - *(uint8_t *)((void *)v90 - v83);
                        v90 = (void *)v90 + 1;
                        v85 = v85 - 1;
                    } while (v85 != 0);
                    local_158 = (uint64_t)v81 + v80;
                }
            }
        L_b67:
            v91 = local_1ec;
            v17 = local_1e8;
            if (v91 == 0) break;
            v92 = v91 + 1;
            local_cc = v33;
            local_1ec = v92;
            if (v92 >= 2) goto break_b70;
            v16 = v92;
        }
        local_d0 = v33;
        v16 = v91 + 1;
    }
break_b70:
    sub_14115aa80(local_180, local_188, 0, local_190, local_198, local_1a0, local_1a8, local_178, a8);
    return;
}
