/* sub_1414ef890 @ 0x1414ef890
 * 2312 bytes, 144 blocks, 607 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ef8c1 sub_1414e77a0
 *   0x1414ef947 sub_141533e10
 *   0x1414efa06 sub_1414e0020
 *   0x1414efa11 sub_141532bf0
 *   0x1414efa84 sub_14135f720
 *   0x1414efa9d (indirect)
 *   0x1414efab0 sub_14135f720
 *   0x1414efb01 sub_141532a70
 *   0x1414efb68 sub_141533860
 *   0x1414efc60 strcmp (import)
 *   0x1414efcd0 sub_1414d64f0
 *   0x1414efd11 sub_1413cda30
 *   0x1414efd3c sub_141388500
 *   0x1414efd56 sub_1414e77a0
 *   0x1414efdac sub_141532a70
 *   0x1414efe1c (indirect)
 *   0x1414efe5d sub_1413caf30
 *   0x1414efe92 sub_1413ca3e0
 *   0x1414efea4 (indirect)
 *   0x1414efebc sub_14135f690
 *   0x1414efedc (indirect)
 *   0x1414efefa (indirect)
 *   0x1414eff1e sub_141389910
 *   0x1414eff3a sub_14138af20
 *   0x1414eff56 sub_141521f30
 *   0x1414eff95 sub_141521f30
 *   0x1414effa4 sub_141521f30
 *   0x1414f0000 (indirect)
 *   0x1414f001c (indirect)
 *   0x1414f0047 sub_1413cbc50
 *   0x1414f0056 (indirect)
 *   0x1414f0068 sub_141360210
 *   0x1414f00c1 sub_14135f720
 *   0x1414f00ed sub_141521f30
 *   0x1414f0110 sub_1414e77a0
 *   0x1414f011c sub_141383670
 *   0x1414f012a sub_14135f720
 *   0x1414f0137 sub_14135f720
 *   0x1414f015e sub_1413c5580
 *   0x1414f0173 sub_14135f720
 *   0x1414f0187 __security_check_cookie
 * structure: 72 ifs, 0 switches, 5 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142022a18 "down"
 *   0x142022a20 "tab"
 *   0x142022a28 "shifttab"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414ef890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ef890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ef890_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_0) == 64, "");

struct s_1414ef890_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_32) == 1, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ef890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_33) == 40, "");

struct s_1414ef890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_34) == 24, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_35) == 12, "");

struct s_1414ef890_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414ef890_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_36) == 16, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_37) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414ef890_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_38) == 56, "");

struct s_1414ef890_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414ef890_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_39) == 232, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ef890_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_40) == 40, "");

struct s_1414ef890_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_41) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[5];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_42) == 120, "");

struct s_1414ef890_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_43) == 56, "");

struct s_1414ef890_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_44) == 4, "");

struct s_141387250_0; /* likely: accessed elsewhere (types.h) */

struct s_14138af20_0; /* likely: accessed elsewhere (types.h) */

struct s_141521f30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141521f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_45) == 16, "");

struct s_141521f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ef890_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141521f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_46) == 16, "");

struct s_1414ef890_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_47) == 12, "");

struct s_1414ef890_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_48) == 8, "");

struct s_1414ef890_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141521f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_49) == 16, "");

struct s_1414ef890_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ef890_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_50) == 16, "");

struct s_1414ef890_51 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef890_51) == 1, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ef890 sub_1414ef890 (2312 bytes)
// likely: that there is no result (heuristic)
void sub_1414ef890(struct s_1414ef890_0 *a1)
{
    struct s_1414ef890_32 *v1;
    int32_t v2, v8, v39;
    uint64_t v3, v4, v9, v11, v12, v13, v14, v16, v18, v20, v25, v28, v34, v36, v37, v38, v41, v48, v52,
        v53, v56, v62, v68, v72, v74, v75, v77;
    uint32_t v5, v7, v15, v22, v24, v26, v29, v35, v42, v49, v51, v60, v64, v73, v84;
    struct s_141533e10_0 *v6;
    void *v10, *v23, *v33, *v54, *v57, *v59, *v61, *v63, *v65, *v70;
    uint8_t v17, v32, v44;
    struct s_1414ef890_35 *v19;
    struct s_1414ef890_36 *v21;
    struct s_141532a70_0 *v27;
    struct s_141533860_0 *v30;
    struct s_1414ef890_37 *v31;
    struct s_1414ef890_42 *v40, *v47;
    struct s_1414d64f0_1 *v43;
    struct s_1414ef890_39 *v45;
    struct s_1413cda30_0 *v46;
    struct s_141532a70_0 *v50;
    bool v55, v69, v81;
    struct s_1414ef890_44 *v58;
    struct s_14138af20_0 *v66;
    struct s_141521f30_1 *v67;
    struct s_141521f30_0 *v71;
    float v76, v80;
    struct s_1414ef890_47 *v78;
    struct s_1414ef890_48 *v79;
    struct s_1414ef890_51 *v82;
    struct s_14135f720_0 *v83;
    uint8_t local_188;
    uint8_t local_187;
    uint8_t local_184[4];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[4];
    uint32_t local_144;
    uint8_t local_13f;
    uint8_t local_13e;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint128_t local_f8;
    uint16_t local_e8;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[4];
    uint8_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1414ef890_32 *)a1->f0x8_64;
    local_178 = (uint64_t)a1;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        return;
    }
    local_180 = 0;
    if (v2 < 6) {
        v3 = 0;
    } else {
        v4 = a1->f0x30_64;
        v5 = a1->f0x3c_32 - 5;
        if (v5 > (*(uint32_u *)(v4 + 48) << 5) - 32 + (uint32_t)((*(uint64_u *)(v4 + 8) - *(uint64_u *)(v4 + 16)) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v4 + 40) + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = (uint32_t)sub_141533e10(v6, v4);
        local_180 = v7;
        v3 = v7;
    }
    v8 = a1->f0x38_32;
    v9 = a1->f0x30_64;
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v9 + 224) + 32) + 16);
    *(ptr_u *)local_158 = v10;
    if (v8 < 4) {
        v11 = __clobbered_r8;
    } else {
        v12 = v9 + 8;
        v13 = v9 + 16;
        v14 = v9 + 48;
        v15 = a1->f0x3c_32 - 3;
        if (v15 > (*(uint32_u *)v14 << 5) - 32 + (uint32_t)((*(uint64_u *)v12 - *(uint64_u *)v13) >> 5)) {
            v16 = 0;
        } else {
            v16 = ((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v9 + 40) + ((uint64_t)v15 >> 5 << 3));
        }
        v17 = *(uint8_t *)v16;
        if (v17 == 0 || v17 == 10) {
            v11 = v15;
        } else {
            if (v15 > (*(uint32_u *)v14 << 5) - 32 + (uint32_t)((*(uint64_u *)v12 - *(uint64_u *)v13) >> 5)) {
                v18 = 0;
            } else {
                v18 = ((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v9 + 40) + ((uint64_t)v15 >> 5 << 3));
            }
            if (*(uint8_t *)v18 != 1) {
                v19 = (struct s_1414ef890_35 *)sub_141532bf0(sub_1414e0020(a1, 3), v9);
                local_170 = (uint64_t)v19;
                if (v19 == NULL) goto L_b25;
                v19->f0x8_32 = v19->f0x8_32 + 1;
                goto L_b25;
            }
            v11 = v15;
        }
    }
    local_170 = 0;
    v9 = (uint64_t)*(uint8_t *)(v10 + (uint32_t)v3 + 0x4314) * 96;
    v20 = v9 + (uint64_t)v10 + 0x3d38;
    v21 = *(ptr_u *)v20;
    if (v21 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_1414ef890_35 *)v21->f0x8_64;
        if (v19 == NULL) {
            v22 = v21->f0x0_32;
            v21->f0x0_32 = v22 - 1;
            if (v22 == 1) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v21, v11, v3) /* likely */;
            }
            *(uint64_u *)v20 = 0;
            v19 = NULL;
        } else {
            local_170 = (uint64_t)v19;
            v24 = v19->f0x8_32;
            if (v24 != 0) {
                v19->f0x8_32 = v24 + 1;
                v19->f0x8_32 = v19->f0x8_32 + 1;
                sub_14135f720(v19);
                v19->f0x8_32 = v19->f0x8_32 + 1;
            } else {
                local_170 = 0;
                v19 = NULL;
            }
        }
    }
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
L_b25:
    if ((int32_t)a1->f0x38_32 < 5) {
        local_188 = 0;
    } else {
        v25 = a1->f0x30_64;
        v26 = a1->f0x3c_32 - 4;
        if (v26 > (*(uint32_u *)(v25 + 48) << 5) - 32 + (uint32_t)((*(uint64_u *)(v25 + 8) - *(uint64_u *)(v25 + 16)) >> 5)) {
            v27 = NULL;
        } else {
            v27 = (struct s_141532a70_0 *)(((uint64_t)(v26 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v25 + 40) + ((uint64_t)v26 >> 5 << 3)));
        }
        local_188 = (uint8_t)sub_141532a70(v27, v25);
    }
    v28 = a1->f0x30_64;
    v29 = a1->f0x3c_32;
    if (v29 > (*(uint32_u *)(v28 + 48) << 5) - 32 + (uint32_t)((*(uint64_u *)(v28 + 8) - *(uint64_u *)(v28 + 16)) >> 5)) {
        v30 = NULL;
    } else {
        v30 = (struct s_141533860_0 *)(((uint64_t)(v29 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v28 + 40) + ((uint64_t)v29 >> 5 << 3)));
    }
    sub_141533860(v30, &local_168, v28, 0xffffffff, 0);
    v31 = (struct s_1414ef890_37 *)local_168;
    v32 = 0;
    v33 = (void *)v31->f0x0_64;
    if (*(uint8_t *)v33 != 117 || *(uint8_t *)(v33 + 1) != 112 || *(uint8_t *)(v33 + 2) != 0) {
        v34 = 0;
        for (;;) {
            if (*(uint8_t *)(v33 + v34) != *(uint8_t *)("down" + v34)) break;
            if (v34 == 4) {
                v35 = v34 + 36;
                goto L_b55;
            }
            v34 = v34 + 1;
        }
        v36 = 0;
        for (;;) {
            if (*(uint8_t *)(v33 + v36) != *(uint8_t *)("left" + v36)) break;
            if (v36 == 4) {
                v35 = v36 + 33;
                goto L_b55;
            }
            v36 = v36 + 1;
        }
        v37 = 0;
        for (;;) {
            if (*(uint8_t *)(v33 + v37) != *(uint8_t *)("right" + v37)) break;
            if (v37 == 5) {
                v35 = v37 + 34;
                goto L_b55;
            }
            v37 = v37 + 1;
        }
        v38 = 0;
        for (;;) {
            if (*(uint8_t *)(v33 + v38) != *(uint8_t *)("tab" + v38)) break;
            if (v38 == 3) {
                v35 = 9;
                goto L_b55;
            }
            v38 = v38 + 1;
        }
        if ((uint32_t)strcmp(v33, "shifttab") /* likely */ != 0) goto L_b136;
        v32 = 1;
        v35 = 9;
    } else {
        v35 = 38;
    }
L_b55:
    v39 = a1->f0x38_32;
    *(uint32_u *)local_184 = v35;
    if (v39 < 2) {
        v40 = NULL;
    } else {
        v41 = a1->f0x30_64;
        v42 = a1->f0x3c_32 - 1;
        if (v42 > (*(uint32_u *)(v41 + 48) << 5) - 32 + (uint32_t)((*(uint64_u *)(v41 + 8) - *(uint64_u *)(v41 + 16)) >> 5)) {
            v43 = NULL;
        } else {
            v43 = (struct s_1414d64f0_1 *)(((uint64_t)(v42 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v41 + 40) + ((uint64_t)v42 >> 5 << 3)));
        }
        sub_1414d64f0(&local_98, v43);
        v44 = local_98;
        if (v44 < 2 || v44 == 10) {
            v40 = (struct s_1414ef890_42 *)sub_141388500(*(uint64_u *)local_158, local_180);
            if (v40 != NULL) {
                v40->f0x8_32 = v40->f0x8_32 + 1;
            }
        } else {
            v45 = *(ptr_u *)(local_178 + 48);
            if (v44 != 7 || v45 == NULL) {
                v40 = NULL;
            } else {
                v46 = (struct s_1413cda30_0 *)local_90;
                if (v46 == NULL) {
                    v40 = NULL;
                } else {
                    v47 = (struct s_1414ef890_42 *)sub_1413cda30(v46, *(uint64_u *)(*(uint64_u *)(v45->f0xe0_64 + 32) + 16));
                    if (v47 == NULL) {
                        v40 = NULL;
                    } else {
                        v40 = v47->f0x6a_8 >> 7 != 0 ? v47 : NULL;
                        if (v40 != NULL) {
                            v40->f0x8_32 = v40->f0x8_32 + 1;
                        }
                    }
                }
            }
        }
        if (v44 >= 5) {
            sub_1414e77a0(&local_98);
        }
        a1 = (struct s_1414ef890_0 *)local_178;
    }
    if ((int32_t)a1->f0x38_32 < 3) {
        local_187 = 0;
    } else {
        v48 = a1->f0x30_64;
        v49 = a1->f0x3c_32 - 2;
        if (v49 > (*(uint32_u *)(v48 + 48) << 5) - 32 + (uint32_t)((*(uint64_u *)(v48 + 8) - *(uint64_u *)(v48 + 16)) >> 5)) {
            v50 = NULL;
        } else {
            v50 = (struct s_141532a70_0 *)(((uint64_t)(v49 & 0x1f) << 5) + *(uint64_u *)(*(uint64_u *)(v48 + 40) + ((uint64_t)v49 >> 5 << 3)));
        }
        local_187 = (uint8_t)sub_141532a70(v50, v48);
    }
    local_13e = local_180;
    v51 = (uint16_t)v35;
    local_144 = v51;
    local_180 = v51;
    v52 = a1->f0x30_64;
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0xffffffff;
    local_b8 = 0;
    local_a8 = 0;
    *(uint32_u *)local_a0 = 0;
    local_9c = 0;
    local_13f = v32;
    v53 = *(uint64_u *)(*(uint64_u *)(v52 + 232) + 48);
    local_138 = 0;
    if (v53 == 0) {
        v54 = *(ptr_u *)&g_14251f348;
        v53 = VCALL(v54, 15)(v54, &local_138) /* likely */;
    }
    local_130 = 0;
    local_110 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = v53;
    local_108 = 0;
    local_100 = 0;
    v55 = v40 == NULL;
    if (v55) {
        v56 = 0;
        v57 = NULL;
    } else {
        v56 = v40->f0x70_64;
        if (v56 != 0) {
            *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
            v58 = (struct s_1414ef890_44 *)local_108;
            v57 = (void *)local_110;
        } else {
            v56 = sub_1413caf30(v40);
            if (v56 == 0) {
                v58 = (struct s_1414ef890_44 *)local_108;
                v57 = (void *)local_110;
            } else {
                *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
                v58 = (struct s_1414ef890_44 *)local_108;
                v57 = (void *)local_110;
            }
        }
        if (v58 != NULL) {
            v58->f0x0_32 = v58->f0x0_32 - 1;
            if (*(int32_u *)local_108 <= 0) {
                sub_1413ca3e0(v58);
                v59 = *(ptr_u *)&g_14251f348;
                VCALL(v59, 12)(v59, v58) /* likely */;
            }
            v57 = (void *)local_110;
        }
    }
    local_108 = v56;
    if (v19 == NULL) {
        if (v57 != NULL) {
            v60 = *(uint32_u *)v57;
            *(uint32_u *)v57 = v60 - 1;
            if (v60 == 1) {
                v61 = *(ptr_u *)&g_14251f348;
                VCALL(v61, 12)(v61, v57) /* likely */;
            }
        }
        local_110 = 0;
    } else {
        v62 = sub_14135f690(v19);
        v63 = (void *)local_110;
        if (v63 != NULL) {
            v64 = *(uint32_u *)v63;
            *(uint32_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v65 = *(ptr_u *)&g_14251f348;
                VCALL(v65, 12)(v65, v63) /* likely */;
            }
        }
        local_110 = v62;
    }
    sub_141389910(*(uint64_u *)local_158, local_d8, local_148, local_188, &local_138);
    v66 = *(ptr_u *)local_158;
    *(uint8_t *)&local_a0[2] = 1;
    sub_14138af20(v66, 5, local_148, local_d8);
    v67 = *(ptr_u *)&local_d8[8];
    if (v67 == NULL || (void *)v67 == v19) {
        if (local_187 != 0) {
            v68 = local_128;
            v69 = v68 == 0;
            if (!v69) {
                if (*(uint16_u *)local_184 == 9) {
                    v70 = (void *)local_130;
                    v71 = *(ptr_u *)(local_178 + 8);
                    if ((v32 & 1) != 0) {
                        sub_141521f30(v71, *(uint64_u *)(v70 + (v68 << 3) - 8));
                        goto L_b132;
                    }
                    sub_141521f30(v71, *(uint64_u *)v70);
                    goto L_b132;
                }
                if (v69) {
                    v72 = 0;
                } else {
                    v73 = local_180;
                    v74 = *(uint64_u *)local_158;
                    v75 = 0;
                    v76 = 1.1754944e-38f;
                    v72 = 0;
                    do {
                        v77 = local_130 + (v75 << 3);
                        v78 = *(ptr_u *)v77;
                        if (v78 != NULL) {
                            v78->f0x8_32 = v78->f0x8_32 + 1;
                        }
                        v79 = *(ptr_u *)v77;
                        if (*(uint8_t *)&local_a0[3] == 0) {
                            if ((uint8_t)VCALL(v79, 88)(v79) /* likely */ == 0) goto continue_b128;
                        }
                        if ((uint8_t)VCALL(v79, 86)(v79, v74, *(uint8_t *)local_a0) /* likely */ == 0) goto continue_b128;
                        local_78 = 0x3f800000;
                        local_68 = 0x3f80000000000000;
                        sub_1413cbc50(v79, &local_78);
                        sub_141360210(&local_78, local_158, VCALL(v79, 94)(v79, &local_98) /* likely */);
                        if (v73 == 37) {
                            v80 = as_f32(local_150);
                        } else {
                            if (v73 != 38) {
                                if (v73 == 39) {
                                    v80 = *(float_u *)local_158;
                                } else {
                                    if (v73 != 40) goto continue_b128;
                                    v80 = *(float_u *)&local_158[4];
                                }
                                if (f32_unordered(v76, 1.1754944e-38f) || f32_lessgreater(v76, 1.1754944e-38f)) {
                                    v81 = !(v76 > v80);
                                    goto L_b126;
                                }
                                v76 = v80;
                                v72 = v75;
                                goto continue_b128;
                            }
                            v80 = as_f32(local_14c);
                        }
                        if (f32_unordered(v76, 1.1754944e-38f)) {
                            v81 = !(v80 > v76);
                        } else {
                            if (!f32_lessgreater(v76, 1.1754944e-38f)) {
                                v76 = v80;
                                v72 = v75;
                                goto continue_b128;
                            }
                            v81 = !(v80 > v76);
                        }
                    L_b126:
                        if (!v81) {
                            v76 = v80;
                            v72 = v75;
                        }
                    continue_b128:
                        sub_14135f720(v79);
                        v75 = v75 + 1;
                    } while (v75 < v68);
                    v31 = (struct s_1414ef890_37 *)local_168;
                    v19 = (struct s_1414ef890_35 *)local_170;
                }
                sub_141521f30(*(uint64_u *)(local_178 + 8), *(uint64_u *)(local_130 + (v72 << 3)));
                goto L_b132;
            }
        }
        v82 = *(ptr_u *)(local_178 + 8);
        sub_1414e77a0(v82);
        v82->f0x0_8 = 1;
    } else {
        sub_141521f30(*(uint64_u *)(local_178 + 8), v67);
    }
L_b132:
    sub_141383670(&local_138);
    v83 = *(ptr_u *)&local_d8[8];
    if (v83 != NULL) {
        sub_14135f720(v83);
    }
    if (!v55) {
        sub_14135f720(v40);
    }
L_b136:
    v84 = v31->f0x18_32;
    v31->f0x18_32 = v84 - 1;
    if (v84 == 1) {
        sub_1413c5580(v31);
    }
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
    return;
}
