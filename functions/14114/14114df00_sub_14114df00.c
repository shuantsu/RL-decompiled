/* sub_14114df00 @ 0x14114df00
 * 1963 bytes, 85 blocks, 499 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114e020 sub_14115b640
 *   0x14114e044 sub_1411511e0
 *   0x14114e494 sub_14115b7c0
 *   0x14114e546 memcpy (import)
 *   0x14114e668 sub_14115aa80
 *   0x14114e6a7 __security_check_cookie
 * structure: 42 ifs, 0 switches, 11 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14114df00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14114df00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14114df00_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114df00_0) == 40, "");

struct s_14114df00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114df00_32) == 24, "");

struct s_14114df00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114df00_33) == 48, "");

struct s_14114df00_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14114df00_34) == 9, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14114df00 sub_14114df00 (1963 bytes)
// likely: that there is no result (heuristic)
void sub_14114df00(struct s_14114df00_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v9, v14, v18, v20, v28, v72, v73, v97;
    uint64_t v2, v12, v22, v24, v26, v34, v37, v40, v48, v49, v55, v56, v61, v65, v66, v71, v81, v84,
        v88, v90, v91, v93;
    void *v3, *v4, *v15, *v19, *v33, *v39, *v45, *v62, *v74, *v75, *v76, *v78, *v79, *v85, *v86, *v87,
        *v89;
    struct s_14114df00_32 *v5;
    uint32_t v6, v10, v11, v13, v16, v17, v30, v31, v41, v42, v46, v63, v80, v96;
    bool v7, v58, v68, v77;
    uint8_t v8, v35;
    struct s_14114df00_33 *v21;
    struct s_14114df00_34 *v23, *v25, *v27, *v29, *v36, *v47, *v50, *v52, *v54, *v57, *v59, *v64, *v67,
        *v70, *v92, *v94, *v95;
    int64_t v32, v43, v51, v53, v60, v69, v82, v83;
    uint16_t v38, v44;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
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
    local_1a0 = a7;
    v3 = (void *)a9;
    local_1c8 = a4;
    local_1a8 = (uint64_t)a1;
    v4 = (void *)a10;
    *(uint32_u *)v3 = 0xffffffff;
    local_190 = (uint64_t)v3;
    local_1b0 = (uint64_t)a2;
    local_198 = v2;
    local_188 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = (struct s_14114df00_32 *)a1->f0x10_64;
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
    local_1c0 = a1->f0x20_64;
    local_1e0 = v10 - 8;
    sub_14115b640(local_178, a2, (uint32_t)v1, a4, v8 ^ 1);
    sub_1411511e0(local_c8, v6, v7 ? (uint32_t)14 : 10, v5);
    *(uint64_u *)local_1d8 = 0xfffffffffffffff8;
    v11 = a8 != 0 ? (uint32_t)0 : 8;
    local_1f8 = v11;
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
    local_200 = v12;
    v16 = 0;
    v17 = v11;
    for (;;) {
        local_204 = v16;
        for (;;) {
            if (v16 != 0) {
                local_d4 = *(uint32_u *)local_148 - local_150;
                if (v13 == 0) goto break_b83;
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
            v21 = (struct s_14114df00_33 *)local_1c0;
            v22 = (int64_t)(int32_t)local_100 - 16;
            v23 = v19 + v18;
            local_104 = 0;
            v24 = local_1c8;
            v25 = v15 + v22;
            v26 = v21->f0x18_64;
            v27 = (uint64_t)v25 >= (uint64_t)v23 ? v23 : v25;
            local_e8 = (uint64_t)v19;
            local_1f0 = v21->f0x28_64;
            v28 = (uint32_t)(uint64_t)v27 - (uint32_t)v24 - 5;
            v29 = (struct s_14114df00_34 *)(v20 + v24);
            local_1b8 = v21->f0x8_64;
            v30 = v21->f0x24_32;
            local_1e8 = v26;
            local_208 = v30;
            if (v20 >= v28) {
                v31 = 0;
            } else {
                v32 = *(uint64_u *)local_1d8;
                v33 = (void *)local_1b8;
                local_1d0 = v28 + v24;
                v34 = local_1f0;
                v35 = v30;
                v36 = v29;
                for (;;) {
                    v37 = v29->f0x0_64;
                    v38 = (uint64_t)v29 - v34;
                    v39 = v33 + ((v37 * v26) >> (v35 & 0x3f) << 1);
                    v40 = *(uint16_u *)v39;
                    *(uint16_u *)v39 = v38;
                    v41 = (uint32_t)v37 ^ *(uint32_u *)((void *)v29 + v32);
                    if (v41 >= 256) {
                        v42 = v41;
                        v43 = 32;
                        do {
                            v44 = v38 - (uint16_t)v40;
                            v45 = (void *)v29 - v44;
                            v46 = (uint32_t)(v42 == 0 ? v24 : (uint64_t)ctz32(v42)) >> 3;
                            if (*(uint32_u *)v45 == (uint32_t)v37) {
                                if ((uint32_t)((uint64_t)v44 - 8) >= local_1e0) {
                                    if ((uint32_t)v37 != *(uint32_u *)((void *)v29 - 8)) goto L_b34;
                                    v47 = (void *)v29 + 4;
                                    if ((uint64_t)v47 < (uint64_t)v27) {
                                        for (;;) {
                                            v48 = v47->f0x0_64;
                                            v49 = *(uint64_u *)((void *)v47 - 8);
                                            v50 = (void *)v47 + 8;
                                            if (v48 != v49) break;
                                            if ((uint64_t)v50 >= (uint64_t)v27) {
                                                v47 = v50;
                                                goto L_b48;
                                            }
                                            v47 = v50;
                                        }
                                        v47 = (void *)v47 + ((v49 == v48 ? v48 : ctz64(v49 ^ v48)) >> 3);
                                    }
                                L_b48:
                                    v51 = 0xfffffffffffffff8;
                                    v52 = (uint64_t)v47 < (uint64_t)v27 ? v47 : v27;
                                    v53 = 8;
                                } else {
                                    v51 = (uint64_t)v45 - (uint64_t)v29;
                                    v54 = (void *)v29 + 4;
                                    if ((uint64_t)v54 >= (uint64_t)v27) {
                                        v55 = v40;
                                    } else {
                                        for (;;) {
                                            v55 = v54->f0x0_64;
                                            v56 = *(uint64_u *)((void *)v54 + v51);
                                            v57 = (void *)v54 + 8;
                                            if (v55 != v56) break;
                                            if ((uint64_t)v57 >= (uint64_t)v27) {
                                                v54 = v57;
                                                goto L_b31;
                                            }
                                            v54 = v57;
                                        }
                                        v55 = (v56 == v55 ? v55 : ctz64(v56 ^ v55)) >> 3;
                                        v54 = (void *)v54 + v55;
                                    }
                                L_b31:
                                    v52 = (uint64_t)v54 < (uint64_t)v27 ? v54 : v27;
                                    v58 = (int32_t)((uint32_t)(uint64_t)v52 - (uint32_t)(uint64_t)v29) >= *(int32_u *)((void *)&local_158 + ((uint64_t)(31 - (uint32_t)(v38 == (uint16_t)v40 ? v55 : (uint64_t)(31 - clz32((uint32_t)v44)))) << 2) + 144);
                                    if (!v58) {
                                        v26 = local_1e8;
                                        goto L_b34;
                                    }
                                    v53 = v44;
                                }
                                v59 = v29;
                                v29 = v52;
                                goto L_b50;
                            }
                        L_b34:
                            if (v46 > 1) {
                                v59 = v29;
                                v51 = v32;
                                v29 = (void *)v29 + v46;
                                v53 = 0;
                                goto L_b50;
                            }
                            v60 = v43 >> 5;
                            if ((int64_t)(local_1d0 - (uint64_t)v29) <= v60) goto break_b70;
                            v29 = (void *)v29 + v60;
                            v38 = (uint64_t)v29 - local_1f0;
                            v61 = v29->f0x0_64;
                            v62 = v33 + ((v61 * v26) >> ((uint8_t)local_208 & 0x3f) << 1);
                            v40 = *(uint16_u *)v62;
                            *(uint16_u *)v62 = v38;
                            v63 = (uint32_t)v61 ^ *(uint32_u *)((void *)v29 + v32);
                            v42 = v63;
                            v24 = v46;
                            v37 = (uint32_t)v61;
                            v43 = v43 + 1;
                        } while (v42 > 255);
                    }
                    *(uint16_u *)(v33 + ((v26 * v29->f0x1_64) >> ((uint8_t)local_208 & 0x3f) << 1)) = v38 + 1;
                    v64 = (void *)v29 + 4;
                    if ((uint64_t)v64 < (uint64_t)v27) {
                        for (;;) {
                            v65 = v64->f0x0_64;
                            v66 = *(uint64_u *)((void *)v64 + v32);
                            v67 = (void *)v64 + 8;
                            if (v65 != v66) break;
                            v68 = (uint64_t)v67 < (uint64_t)v27;
                            if (!v68) {
                                v59 = (void *)v29 + 1;
                                v51 = v32;
                                v29 = v68 ? v67 : v27;
                                v53 = 0;
                                goto L_b50;
                            }
                            v64 = v67;
                        }
                        v64 = (void *)v64 + ((v66 == v65 ? v65 : ctz64(v66 ^ v65)) >> 3);
                    }
                    v59 = (void *)v29 + 1;
                    v51 = v32;
                    v29 = (uint64_t)v64 < (uint64_t)v27 ? v64 : v27;
                    v53 = 0;
                L_b50:
                    if ((uint64_t)v59 > (uint64_t)v36) {
                        v69 = local_1f0 - (uint64_t)v59;
                        while (v69 < v51) {
                            v70 = (void *)v59 - 1;
                            if (v70->f0x0_8 != *(uint8_t *)((void *)v59 + v51 - 1)) break;
                            if ((uint64_t)v70 <= (uint64_t)v36) {
                                v59 = v70;
                                break;
                            }
                            v69 = v69 + 1;
                            v59 = v70;
                        }
                    }
                    v71 = (int32_t)-(uint32_t)v32;
                    v72 = (uint32_t)(uint64_t)v59 - (uint32_t)(uint64_t)v36;
                    v73 = (uint32_t)(uint64_t)v29 - (uint32_t)(uint64_t)v59;
                    if (v72 > 7 || v73 > 15) {
                        sub_14115b7c0(local_178, (uint32_t)v73, (uint32_t)v72, v53, v71, v36);
                        local_200 = local_168;
                    } else {
                        v74 = (void *)local_200;
                        v75 = (void *)local_158;
                        *(uint64_u *)v74 = v36->f0x0_64;
                        v76 = v74 + v72;
                        local_200 = (uint64_t)v76;
                        local_168 = (uint64_t)v76;
                        if (v75 != NULL) {
                            *(uint64_u *)v75 = v_sub8x16((uint128_t)v36->f0x0_64, (uint128_t)*(uint64_u *)((void *)v36 - v71));
                            local_158 = (uint64_t)v75 + v72;
                        }
                        v77 = v53 == 0;
                        v78 = *(ptr_u *)local_148;
                        *(uint8_t *)v78 = (((uint8_t)v73 << 3) + (uint8_t)v72) | (uint8_t)(v77 ? (uint32_t)128 : 0);
                        *(ptr_u *)local_148 = v78 + 1;
                        if (!v77) {
                            v79 = (void *)local_138;
                            *(uint16_u *)v79 = v53;
                            local_138 = (uint64_t)v79 + 2;
                        }
                    }
                    if ((uint64_t)v29 >= local_1d0) {
                        v32 = v51;
                        v36 = v29;
                        break;
                    }
                    v34 = local_1f0;
                    v80 = local_208;
                    v81 = (uint64_t)v29 - v73;
                    if (v73 < 2) {
                        v26 = local_1e8;
                        v35 = v80;
                        v32 = v51;
                        v24 = v73;
                        v36 = v29;
                    } else {
                        v26 = local_1e8;
                        v82 = 1;
                        do {
                            v83 = v82 << 1;
                            *(uint16_u *)(v33 + ((v26 * *(uint64_u *)(v82 + v81)) >> ((uint8_t)v80 & 0x3f) << 1)) = v82 + (v81 - v34);
                            v82 = v83;
                        } while (v82 < v73);
                        v34 = local_1f0;
                        v35 = v80;
                        v32 = v51;
                        v24 = v73;
                        v36 = v29;
                    }
                }
            break_b70:
                v13 = local_d8;
                v14 = local_dc;
                v19 = (void *)local_e8;
                v18 = local_ec;
                v31 = local_104;
                *(uint64_u *)local_1d8 = v32;
                v29 = v36;
                v15 = (void *)local_f8;
            }
            v84 = v18 - (uint64_t)v29 + (uint64_t)v19;
            if ((int64_t)v84 >= 1) {
                v85 = (void *)local_200;
                memcpy(v85, v29, v84) /* likely */;
                v86 = (void *)local_158;
                v87 = v85 + v84;
                local_200 = (uint64_t)v87;
                local_168 = (uint64_t)v87;
                if (v86 != NULL) {
                    v88 = (int32_t)-*(uint32_u *)local_1d8;
                    if ((int64_t)v84 < 16) {
                        v89 = v86;
                        v90 = v84;
                    } else {
                        v91 = v84 & 0xfffffffffffffff0;
                        v92 = v29;
                        v89 = v86;
                        v93 = v84 >> 4;
                        do {
                            v94 = (void *)v92 + 16;
                            *(uint128_u *)v89 = v_sub8x16(*(uint128_u *)v92, *(uint128_u *)((void *)v29 + (-v88 - (uint64_t)v86) + (uint64_t)v89));
                            v89 = v89 + 16;
                            v92 = v94;
                            v93 = v93 - 1;
                        } while (v93 != 0);
                        if (v84 == v91) goto L_b79;
                        v29 = v94;
                        v90 = v84 - v91;
                    }
                    v95 = v29;
                    do {
                        *(uint8_t *)(v89 - (uint64_t)v29 + (uint64_t)v95) = v95->f0x0_8 - *(uint8_t *)((void *)v95 - v88);
                        v95 = (void *)v95 + 1;
                        v90 = v90 - 1;
                    } while (v90 != 0);
                L_b79:
                    local_158 = (uint64_t)v86 + v84;
                }
            }
            v96 = local_204;
            v17 = local_1f8;
            if (v96 == 0) break;
            v97 = v96 + 1;
            local_cc = v31;
            local_204 = v97;
            if (v97 >= 2) goto break_b83;
            v16 = v97;
        }
        local_d0 = v31;
        v16 = v96 + 1;
    }
break_b83:
    sub_14115aa80(local_188, local_190, 0, local_198, local_1a0, local_1a8, local_1b0, local_178, a8);
    return;
}
