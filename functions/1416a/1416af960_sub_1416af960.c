/* sub_1416af960 @ 0x1416af960
 * 3692 bytes, 280 blocks, 1002 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416afaa5 sub_1416b0e70
 *   0x1416afaf0 __security_check_cookie
 *   0x1416afbcc sub_1416b12c0
 *   0x1416afe48 (indirect)
 *   0x1416afffd sub_1416b0a70
 *   0x1416b008a sub_1416b0a70
 *   0x1416b01a3 sub_1416b0c10
 *   0x1416b024c sub_1416b0c10
 *   0x1416b03da (indirect)
 *   0x1416b0464 sub_1416a6990
 *   0x1416b0524 sub_1416b0a70
 *   0x1416b060c memcpy (import)
 *   0x1416b0628 (indirect)
 * structure: 147 ifs, 0 switches, 16 loops, 17 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142059fc0 g_142059fc0 addr
 *   0x1423a73f8 g_1423a73f8 read 8
 *   0x1423a7400 g_1423a7400 read 8
 * interface:
 *   signature: i32@rax sub_1416af960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416af960_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416af960_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_1) == 44, "");

struct s_1416af960_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_0) == 40, "");

struct s_1416af960_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_32) == 8, "");

struct s_1416af960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_33) == 20, "");

struct s_1416af960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_34) == 8, "");

struct s_1416af960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_35) == 24, "");

struct s_1416af960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_36) == 5, "");

struct s_1416af960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_37) == 12, "");

struct s_1416af960_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[35];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_38) == 44, "");

struct s_1416af960_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_39) == 18, "");

struct s_1416af960_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_40) == 8, "");

struct s_1416af960_41 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_41) == 56, "");

struct s_1416af960_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_42) == 8, "");

struct s_1416af960_43 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af960_43) == 56, "");

// 0x1416af960 sub_1416af960 (3692 bytes)
// likely: the result (heuristic)
int32_t sub_1416af960(struct s_1416af960_0 *a1, struct s_1416af960_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1, v5, v9, v18, v32, v33, v37, v74, v79, v85, v87, v92;
    struct s_1416af960_32 *v2;
    uint32_t v3, v6, v7, v8, v15, v16, v17, v22, v23, v24, v25, v26, v27, v39, v49, v59, v66, v68, v70,
        v71, v77, v78, v81, v83, v88;
    uint64_t v4, v10, v11, v13, v19, v20, v21, v28, v29, v36, v38, v41, v42, v43, v44, v46, v51, v53,
        v54, v55, v56, v57, v58, v61, v62, v63, v64, v67, v75, v76, v80, v86, v94, v95;
    uint8_t v12, v30, v50, v60;
    struct s_1416af960_0 *v14;
    struct s_1416af960_33 *v31;
    uint16_t v34, v48, v52, v90;
    struct s_1416af960_34 *v35;
    void *v40, *v69, *v72, *v73, *v91, *v93;
    struct s_1416af960_35 *v45;
    struct s_1416af960_36 *v47;
    struct s_1416af960_38 *v65;
    struct s_1416af960_42 *v82;
    struct s_1416af960_43 *v84;
    struct s_1416af960_40 *v89;
    struct s_1416af960_41 *v96;
    uint32_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint8_t local_160[2];
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_88[48];

    v1 = a5;
    v2 = (struct s_1416af960_32 *)a7;
    local_1e0 = (uint64_t)a2;
    v3 = a6;
    local_258 = 0xffffffff;
    v4 = v1 + (uint64_t)a3;
    *(uint32_u *)local_208 = 0xffffffff;
    local_22c = 0xffffffff;
    local_210 = v4 - 1;
    local_1e8 = (uint64_t)a3;
    local_220 = (uint64_t)v2;
    local_23c = 0;
    local_238 = 0;
    local_230 = 0;
    local_1f8 = 0;
    local_1d8 = v1;
    local_200 = 0;
    local_250 = (uint64_t)a1;
    if ((v3 & 0xe20f5a6f) != 0) {
        return 0xfffffffd;
    }
    if (a1 == NULL || a3 == NULL) {
        return 0xfffffffe;
    }
    v5 = a8;
    if (v2 == NULL && v5 > 0) {
        return 0xfffffffe;
    }
    if (v5 <= -1) {
        return 0xfffffff1;
    }
    if (v1 < 0 || v1 > a4) {
        return 0xffffffe8;
    }
    v6 = a1->f0x8_32 & 0x800;
    local_248 = v6;
    v7 = v6 != 0;
    local_13c = v7;
    if ((v3 >> 27) & 1) {
        v8 = 2;
    } else {
        v8 = (v3 >> 15) & 1;
    }
    local_e0 = v8;
    if (v6 != 0 && !((v3 >> 13) & 1)) {
        v9 = (uint32_t)sub_1416b0e70(a3, (uint32_t)a4, &local_240);
        if (v9 != 0) {
            if ((int32_t)a8 >= 2) {
                v2->f0x0_32 = local_240;
                v2->f0x4_32 = v9;
            }
            if (v9 <= 5) {
                if ((int32_t)local_e0 > 1) {
                    return 0xffffffe7;
                }
            }
            return 0xfffffff6;
        }
        if (v1 >= 1 && v1 < a4 && (*(uint8_t *)v4 & 0xc0) == 128) {
            return 0xfffffff5;
        }
    }
    v10 = a1->f0x20_64;
    local_168 = a1->f0x18_16 + (uint64_t)a1;
    local_170 = a1->f0x1c_16;
    local_16c = a1->f0x1a_16;
    local_218 = 0;
    local_194 = 0x989680;
    local_190 = 0x989680;
    local_b0 = 0;
    if (a2 == NULL) {
        v11 = 0;
    } else {
        v12 = a2->f0x0_32;
        if ((v12 & 1) == 0) {
            v11 = 0;
        } else {
            v11 = a2->f0x8_64;
            local_218 = v11;
        }
        if ((v12 & 2) != 0) {
            local_194 = a2->f0x10_32;
        }
        if ((v12 & 0x10) != 0) {
            local_190 = a2->f0x28_32;
        }
        if ((v12 & 4) != 0) {
            local_b0 = a2->f0x18_64;
        }
        if ((v12 & 8) != 0) {
            v10 = a2->f0x20_64;
        }
    }
    v13 = v10 != 0 ? v10 : (uint64_t)&g_142059fc0;
    if (a1->f0x0_32 == 0x50435245) {
        v14 = a1;
    } else {
        v14 = (struct s_1416af960_0 *)sub_1416b12c0(a1, local_1c8, v11, local_88);
        local_250 = (uint64_t)v14;
        if (v14 == NULL) {
            return (uint64_t)v14 - 4;
        }
        local_218 = v11 == 0 ? v11 : (uint64_t)local_88;
    }
    v15 = v14->f0x8_32;
    v16 = v14->f0x1c_16;
    v17 = a6;
    local_228 = ((v15 | v17) >> 4) & 1;
    local_234 = ((uint32_t)v14->f0xc_16 >> 3) & 1;
    v18 = v14->f0x1a_16 * v16;
    v19 = v14->f0x18_16;
    local_d4 = v1;
    v20 = local_1e8;
    *(uint64_u *)local_108 = v20;
    local_110 = v19 + (v18 + (uint64_t)a1);
    v21 = v20 + a4;
    local_100 = v21;
    local_130 = (v14->f0x8_32 >> 5) & 1;
    local_134 = (v14->f0x8_32 >> 29) & 1;
    v22 = (v14->f0x8_32 >> 25) & 1;
    local_118 = 0;
    local_138 = v22;
    local_124 = 0;
    local_144 = (v17 >> 7) & 1;
    local_a0 = 0;
    local_140 = (v17 >> 8) & 1;
    local_a8 = 0;
    local_12c = (v17 >> 10) & 1;
    local_b8 = 0;
    local_128 = (v17 >> 28) & 1;
    v23 = ((uint32_t)v14->f0xc_16 >> 6) & 1;
    local_158 = v13;
    local_11c = v23;
    local_150 = v13 + 832;
    v24 = v17 & 0x1800000;
    if (v24 == 0) {
        v25 = v14->f0x8_32;
        if ((v25 & 0x1800000) == 0) {
            local_120 = 1;
        } else {
            local_120 = (v25 >> 23) & 1;
        }
    } else if (v24 == 0x800000) {
        local_120 = 1;
    } else {
        if (v24 != 0x1000000) {
            return 0xffffffe9;
        }
        local_120 = 0;
    }
    if ((v17 & 0x700000) != 0) {
        v26 = v17;
    } else {
        v26 = v14->f0x8_32;
    }
    v27 = v26 & 0x700000;
    if (v27 > 0x300000) {
        if (v27 == 0x400000) {
            local_178 = 1;
            v28 = 1;
            v29 = local_174;
        } else {
            if (v27 != 0x500000) {
                return 0xffffffe9;
            }
            local_178 = 2;
            v28 = 2;
            v29 = local_174;
        }
    } else if (v27 == 0x300000) {
        local_178 = 0;
        local_174 = 2;
        *(uint16_u *)local_160 = 2573;
        v29 = 2;
        v28 = 0;
    } else if (v27 == 0) {
        local_178 = 2;
        v28 = 2;
        v29 = local_174;
    } else {
        if (v27 == 0x100000) {
            v30 = 13;
        } else {
            if (v27 != 0x200000) {
                return 0xffffffe9;
            }
            v30 = 10;
        }
        local_178 = 0;
        local_174 = 1;
        *(uint8_t *)local_160 = v30;
        v29 = 1;
        v28 = 0;
    }
    v31 = (struct s_1416af960_33 *)local_250;
    if (local_e0 != 0 && (v31->f0xc_8 & 1) != 0) {
        return 0xfffffff3;
    }
    v32 = (int32_t)a8 / 3;
    v33 = v32 * 3;
    local_244 = v33;
    v34 = v31->f0x12_16;
    local_240 = v32 * 6 / 3;
    if (v34 == 0) {
        v35 = (struct s_1416af960_34 *)local_220;
        local_188 = (uint64_t)v35;
        v36 = v21;
    } else {
        v37 = v33 / 3;
        if (v34 < v37) {
            v35 = (struct s_1416af960_34 *)local_220;
            local_188 = (uint64_t)v35;
            v36 = v21;
        } else {
            v38 = (uint64_t)v34 + 1;
            local_244 = v38 * 3;
            v35 = (struct s_1416af960_34 *)((fn_t)*(uint64_u *)&g_1423a73f8)(v38 * 12, (uint32_t)v37, v21, v29) /* likely */;
            local_188 = (uint64_t)v35;
            if (v35 == NULL) {
                return (uint64_t)v35 - 6;
            }
            v36 = local_100;
            v20 = *(uint64_u *)local_108;
            v29 = local_174;
            v28 = local_178;
            local_23c = 1;
        }
    }
    v39 = local_244;
    local_180 = v39;
    local_148 = 0;
    local_d8 = 0xffffffff;
    local_17c = (int32_t)(v39 << 1) / 3;
    if (v35 != NULL) {
        v40 = (void *)v35 + ((int64_t)(int32_t)local_244 << 2);
        v41 = (uint64_t)v40 - ((uint64_t)v31->f0x10_16 << 2);
        v42 = (uint64_t)v35 + 8;
        v43 = v41 < v42 ? v42 : v41;
        v44 = (uint64_t)v40 - 4;
        if (v44 >= v43) {
            do {
                *(uint32_u *)v44 = 0xffffffff;
                v44 = v44 - 4;
            } while (v44 >= v43);
            v35 = (struct s_1416af960_34 *)local_188;
        }
        v35->f0x4_32 = 0xffffffff;
        *(uint32_u *)local_188 = 0xffffffff;
        v36 = local_100;
        v28 = local_178;
        v29 = local_174;
        v20 = *(uint64_u *)local_108;
    }
    v45 = (struct s_1416af960_35 *)local_250;
    if (local_228 != 0) {
        v46 = local_258;
    } else if ((v45->f0xc_8 & 2) == 0) {
        if (local_234 != 0) {
            v46 = local_258;
        } else {
            v47 = (struct s_1416af960_36 *)local_218;
            if (v47 == NULL) {
                v46 = local_258;
            } else {
                v46 = local_258;
                if ((v47->f0x4_8 & 1) != 0) {
                    local_1f8 = (uint64_t)v47 + 8;
                }
            }
        }
    } else {
        v48 = v45->f0x14_16;
        v46 = (uint8_t)v48;
        v49 = ((uint32_t)v48 >> 8) & 1;
        local_258 = (uint8_t)v48;
        local_238 = v49;
        if (v49 != 0) {
            v50 = *(uint8_t *)(v46 + local_158);
            local_258 = v50;
            v46 = v50;
        }
    }
    if ((v45->f0xc_8 & 4) == 0) {
        v51 = *(uint64_u *)local_208;
    } else {
        v52 = v45->f0x16_16;
        v51 = (uint8_t)v52;
        *(uint64_u *)local_208 = v51;
        local_230 = ((uint32_t)v52 >> 8) & 1;
        local_22c = *(uint8_t *)(v51 + v13 + 256);
    }
    v53 = (v15 >> 18) & 1;
    v54 = local_210;
    local_1f0 = v53;
    local_1d0 = (int32_t)v51;
    for (;;) {
        if (v53 == 0) {
            v55 = v21;
        } else if (local_248 == 0) {
            if (v4 >= v36) {
                v55 = v4;
                v46 = local_258;
            } else {
                v55 = v4;
                do {
                    if ((uint32_t)v28 == 0) {
                        if (v55 > v36 - (int32_t)v29 || *(uint8_t *)v55 != *(uint8_t *)local_160) goto continue_b120;
                        if ((uint32_t)v29 == 1) {
                            v45 = (struct s_1416af960_35 *)local_250;
                            v20 = *(uint64_u *)local_108;
                            v46 = local_258;
                            goto L_b123;
                        }
                        if (*(uint8_t *)(v55 + 1) != *(uint8_t *)&local_160[1]) goto continue_b120;
                        v45 = (struct s_1416af960_35 *)local_250;
                        v20 = *(uint64_u *)local_108;
                        v46 = local_258;
                        goto L_b123;
                    }
                    if (v55 >= v36) goto continue_b120;
                    v56 = sub_1416b0a70(v55, (uint32_t)v28, v36, &local_174, v7);
                    v29 = local_174;
                    v28 = local_178;
                    if ((uint32_t)v56 != 0) {
                        v45 = (struct s_1416af960_35 *)local_250;
                        v20 = *(uint64_u *)local_108;
                        v46 = local_258;
                        goto L_b123;
                    }
                    v36 = local_100;
                continue_b120:
                    v55 = v55 + 1;
                } while (v55 < v36);
                v45 = (struct s_1416af960_35 *)local_250;
                v20 = *(uint64_u *)local_108;
                v46 = local_258;
            }
        } else if (v4 >= v36) {
            v55 = v4;
            v46 = local_258;
        } else {
            v55 = v4;
            do {
                if ((uint32_t)v28 == 0) {
                    if (v55 <= v36 - (int32_t)v29 && *(uint8_t *)v55 == *(uint8_t *)local_160) {
                        if ((uint32_t)v29 == 1) {
                            v45 = (struct s_1416af960_35 *)local_250;
                            v20 = *(uint64_u *)local_108;
                            v46 = local_258;
                            goto L_b123;
                        }
                        if (*(uint8_t *)(v55 + 1) == *(uint8_t *)&local_160[1]) {
                            v45 = (struct s_1416af960_35 *)local_250;
                            v20 = *(uint64_u *)local_108;
                            v46 = local_258;
                            goto L_b123;
                        }
                    }
                } else if (v55 < v36) {
                    v57 = sub_1416b0a70(v55, (uint32_t)v28, v36, &local_174, v7);
                    v29 = local_174;
                    v28 = local_178;
                    if ((uint32_t)v57 != 0) {
                        v45 = (struct s_1416af960_35 *)local_250;
                        v20 = *(uint64_u *)local_108;
                        v46 = local_258;
                        goto L_b123;
                    }
                    v36 = local_100;
                }
                v55 = v55 + 1;
                if (v55 >= v21) continue;
                while ((*(uint8_t *)v55 & 0xc0) == 128) {
                    v55 = v55 + 1;
                    if (v55 >= v21) break;
                }
            } while (v55 < v36);
            v45 = (struct s_1416af960_35 *)local_250;
            v20 = *(uint64_u *)local_108;
            v46 = local_258;
        }
    L_b123:
        if (!(((a6 | v45->f0x8_32) >> 26) & 1)) {
            if ((int32_t)v46 < 0) {
                if (local_234 == 0) {
                    v58 = local_1f8;
                    if (v58 != 0 && v4 < v55) {
                        v59 = local_248;
                        for (;;) {
                            v60 = *(uint8_t *)v4;
                            if ((*(uint8_t *)(((uint64_t)v60 >> 3) + v58) & (uint8_t)((uint32_t)1 << (v60 & 7))) != 0) break;
                            v4 = v4 + 1;
                            if (v59 == 0) goto continue_b179;
                            if (v4 >= v55) {
                                v51 = *(uint64_u *)local_208;
                                goto L_b181;
                            }
                            while ((*(uint8_t *)v4 & 0xc0) == 128) {
                                v4 = v4 + 1;
                                if (v4 >= v55) {
                                    v51 = *(uint64_u *)local_208;
                                    goto L_b181;
                                }
                            }
                        continue_b179:
                            if (v4 >= v55) {
                                v51 = *(uint64_u *)local_208;
                                goto L_b181;
                            }
                        }
                        v51 = *(uint64_u *)local_208;
                    }
                } else if (v4 > local_1d8 + v20) {
                    if (local_248 == 0) {
                        while (v4 < v55) {
                            if ((uint32_t)v28 == 0) {
                                v61 = (int32_t)v29;
                                if (v4 >= v20 + v61 && *(uint8_t *)(v4 - v61) == *(uint8_t *)local_160 && ((uint32_t)v29 == 1 || *(uint8_t *)((int32_t)(1 - (uint32_t)v29) + v4) == *(uint8_t *)&local_160[1])) break;
                            } else {
                                if (v4 <= v20) goto continue_b163;
                                v62 = sub_1416b0c10(v4, (uint32_t)v28, v20, &local_174, v7);
                                v28 = local_178;
                                if ((uint32_t)v62 != 0) break;
                                v20 = *(uint64_u *)local_108;
                                v29 = local_174;
                            }
                        continue_b163:
                            v4 = v4 + 1;
                        }
                    } else if (v4 < v55) {
                        for (;;) {
                            if ((uint32_t)v28 == 0) {
                                v63 = (int32_t)v29;
                                if (v4 >= v20 + v63 && *(uint8_t *)(v4 - v63) == *(uint8_t *)local_160 && ((uint32_t)v29 == 1 || *(uint8_t *)((int32_t)(1 - (uint32_t)v29) + v4) == *(uint8_t *)&local_160[1])) break;
                            } else if (v4 > v20) {
                                v64 = sub_1416b0c10(v4, (uint32_t)v28, v20, &local_174, v7);
                                v28 = local_178;
                                if ((uint32_t)v64 != 0) break;
                                v20 = *(uint64_u *)local_108;
                                v29 = local_174;
                            }
                            v4 = v4 + 1;
                            if (v4 >= v55) break;
                            while ((*(uint8_t *)v4 & 0xc0) == 128) {
                                v4 = v4 + 1;
                                if (v4 >= v55) goto break_b164;
                            }
                        }
                    }
                break_b164:
                    if (*(uint8_t *)(v4 - 1) == 13 && (uint32_t)(v28 - 1) <= 1 && v4 < v55 && *(uint8_t *)v4 == 10) {
                        v4 = v4 + 1;
                    }
                }
            } else if (local_238 == 0) {
                if (v4 < v55) {
                    while (*(uint8_t *)v4 != (uint32_t)v46) {
                        v4 = v4 + 1;
                        if (v4 >= v55) break;
                    }
                }
            } else if (v4 < v55) {
                while (*(uint8_t *)(*(uint8_t *)v4 + local_158) != (uint32_t)v46) {
                    v4 = v4 + 1;
                    if (v4 >= v55) break;
                }
            }
        }
    L_b181:
        if (!(((a6 | *(uint32_u *)(local_250 + 8)) >> 26) & 1) && local_e0 == 0) {
            v65 = (struct s_1416af960_38 *)local_218;
            if (v65 != NULL && (v65->f0x4_8 & 2) != 0 && (uint32_t)v21 - (uint32_t)v4 < v65->f0x28_32) {
                v66 = 0;
                break;
            }
            if ((int64_t)local_1d0 >= 0 && (int64_t)(v21 - v4) <= 999) {
                v67 = ((uint64_t)~(uint32_t)v46 >> 31) + v4;
                if (v67 > v54) {
                    if (local_230 == 0) {
                        if (v67 >= v21) {
                            v66 = 0;
                            break;
                        }
                        for (;;) {
                            v68 = *(uint8_t *)v67;
                            local_210 = v67;
                            v69 = (void *)(v67 + 1);
                            if (v68 == (uint32_t)v51) break;
                            if ((uint64_t)v69 >= v21) {
                                v66 = 0;
                                goto L_b196;
                            }
                            v67 = (uint64_t)v69;
                        }
                    } else {
                        if (v67 >= v21) {
                            v66 = 0;
                            break;
                        }
                        v70 = local_22c;
                        for (;;) {
                            v71 = *(uint8_t *)v67;
                            local_210 = v67;
                            v72 = (void *)(v67 + 1);
                            if (v71 == (uint32_t)v51 || v71 == v70) break;
                            if ((uint64_t)v72 >= v21) {
                                v66 = 0;
                                goto L_b196;
                            }
                            v67 = (uint64_t)v72;
                        }
                    }
                    if (v67 >= v21) {
                        v66 = 0;
                        break;
                    }
                    v54 = local_210;
                }
            }
        }
        v73 = (void *)local_110;
        *(uint64_u *)local_f8 = v4;
        local_e8 = v4;
        local_198 = 0;
        local_d0 = 0;
        local_dc = 0;
        v74 = (uint32_t)sub_1416a6990(v4, v73, v4, 2, &local_198, 0, 0);
        if (local_124 != 0) {
            v75 = local_200;
            local_200 = v75 == 0 ? local_e8 : v75;
        }
        if (v74 > -993) {
            if (v74 != -992 && v74 != 0) goto L_1416b05d3;
        } else {
            if (v74 == -993) {
                local_118 = 1;
                v76 = v4;
                goto L_b220;
            }
            if (v74 == -998) {
                v66 = 0;
                break;
            }
            if (v74 != -995) {
                if (v74 != -994) goto L_1416b05d3;
                v76 = *(uint64_u *)local_f8;
                if (v76 != v4) goto L_b220;
            }
        }
        v77 = local_248;
        local_118 = 0;
        v76 = v4 + 1;
        if (v77 != 0 && v76 < v21) {
            while ((*(uint8_t *)v76 & 0xc0) == 128) {
                v76 = v76 + 1;
                if (v76 >= v21) break;
            }
        }
    L_b220:
        v78 = local_178;
        v36 = local_100;
        if (local_1f0 == 0) {
            v28 = v78;
            v29 = local_174;
        } else if (v78 == 0) {
            v79 = local_174;
            if (v4 > v36 - v79 || *(uint8_t *)v4 != *(uint8_t *)local_160) {
                v28 = v78;
                v29 = v79;
            } else {
                if (v79 == 1 || *(uint8_t *)(v4 + 1) == *(uint8_t *)&local_160[1]) {
                    v66 = 0;
                    break;
                }
                v28 = v78;
                v29 = v79;
            }
        } else if (v4 >= v36) {
            v28 = v78;
            v29 = local_174;
        } else {
            if ((uint32_t)sub_1416b0a70(v4, v78, v36, &local_174, v7) != 0) {
                v66 = 0;
                break;
            }
            v28 = local_178;
            v36 = local_100;
            v29 = local_174;
        }
        if (local_228 != 0 || v76 > v21) {
            v66 = 0;
            break;
        }
        v45 = (struct s_1416af960_35 *)local_250;
        if (*(uint8_t *)(v76 - 1) != 13 || v76 >= v21 || *(uint8_t *)v76 != 10 || (v45->f0xc_8 & 0x20) != 0) {
            v4 = v76;
            goto continue_b235;
        }
        if ((uint32_t)(v28 - 1) < 2 || (uint32_t)v29 == 2) {
            v4 = v76 + 1;
        } else {
            v4 = v76;
        }
    continue_b235:
        v20 = *(uint64_u *)local_108;
        v46 = local_258;
        v51 = *(uint64_u *)local_208;
        v53 = local_1f0;
        local_a8 = 0;
    }
L_b196:
    if (local_23c != 0) {
        ((fn_t)*(uint64_u *)&g_1423a7400)(local_188) /* likely */;
    }
    if (v66 != 0 && v66 != -12) {
        return v66;
    }
    v80 = local_200;
    if (v80 == 0) {
        v81 = 0xffffffff;
    } else {
        if ((int32_t)a8 >= 2) {
            v82 = (struct s_1416af960_42 *)local_220;
            v83 = local_1e8;
            v82->f0x4_32 = (uint32_t)v21 - v83;
            v82->f0x0_32 = (uint32_t)v80 - v83;
        }
        v81 = 0xfffffff4;
    }
    v84 = (struct s_1416af960_43 *)local_1e0;
    if (v84 == NULL || (v84->f0x0_8 & 0x20) == 0) {
        return v81;
    }
    *(uint64_u *)v84->f0x30_64 = local_a0;
    return v81;
L_1416b05d3:
    if (v74 != 1 && v74 != -999) {
        v66 = v74;
        goto L_b196;
    }
    v85 = local_240;
    if (local_23c != 0) {
        v86 = local_188;
        if (v85 >= 4) {
            memcpy(local_220 + 8, v86 + 8, (int64_t)(v85 - 2) << 2) /* likely */;
        }
        local_148 = (int32_t)local_dc > v85 ? 1 : local_148;
        ((fn_t)*(uint64_u *)&g_1423a7400)(v86) /* likely */;
    }
    v87 = local_dc;
    if (local_148 == 0 || v87 < v85) {
        v88 = (v87 - (v87 >> 31)) >> 1;
    } else {
        v88 = 0;
    }
    v89 = (struct s_1416af960_40 *)local_220;
    v90 = *(uint16_u *)(local_250 + 16);
    if ((v87 - (v87 >> 31)) >> 1 <= v90 && v89 != NULL) {
        v91 = (void *)v89 + ((int64_t)v87 << 2);
        v92 = ((uint64_t)v90 << 1) + 2;
        v93 = (void *)v89 + ((int64_t)(int32_t)(v92 > (int32_t)a8 ? local_244 : (uint32_t)v92) << 2);
        v94 = (uint64_t)v91 > (uint64_t)v93 ? 0 : ((uint64_t)v93 - (uint64_t)v91 + 3) >> 2;
        if (v94 != 0) {
            v95 = 0;
            do {
                v95 = v95 + 1;
                *(uint32_u *)v91 = 0xffffffff;
                v91 = v91 + 4;
            } while (v95 < v94);
        }
    }
    if ((int32_t)a8 > 1) {
        v89->f0x0_32 = *(uint32_u *)local_f8 - *(uint32_u *)local_108;
        v89->f0x4_32 = local_f0 - *(uint32_u *)local_108;
    } else {
        v88 = 0;
    }
    v96 = (struct s_1416af960_41 *)local_1e0;
    if (v96 != NULL && (v96->f0x0_8 & 0x20) != 0) {
        *(uint64_u *)v96->f0x30_64 = local_a8;
    }
    return v88;
}
