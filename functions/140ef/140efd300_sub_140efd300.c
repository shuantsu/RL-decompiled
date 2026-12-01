/* sub_140efd300 @ 0x140efd300
 * 2091 bytes, 127 blocks, 569 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8720
 * calls:
 *   0x140efd357 sub_140f4c950
 *   0x140efd361 sub_1403378d0
 *   0x140efd3a0 sub_140eb9e30
 *   0x140efd3e0 sub_140324c10
 *   0x140efd3f5 sub_1402e2050
 *   0x140efd43b sub_1402d7bd0
 *   0x140efd45f sub_140324c10
 *   0x140efd484 sub_1402d86e0
 *   0x140efd4ad sub_140324820
 *   0x140efd4d3 sub_140324c10
 *   0x140efd4f2 sub_1402dae00
 *   0x140efd501 sub_140324820
 *   0x140efd517 sub_140324820
 *   0x140efd51d sub_140f526d0
 *   0x140efd527 sub_1403378d0
 *   0x140efd53c sub_140ef9ae0
 *   0x140efd5e1 (indirect)
 *   0x140efd5f7 sub_140f06e00
 *   0x140efd741 sub_140f30ee0
 *   0x140efd75f sub_1404ab640
 *   0x140efd780 sub_1402d7bd0
 *   0x140efd7a4 sub_140324c10
 *   0x140efd7d2 sub_140e9d600
 *   0x140efd7fe (indirect)
 *   0x140efd8ce (indirect)
 *   0x140efd91e sub_140f4f370
 *   0x140efd983 sub_140f4f370
 *   0x140efd9c6 (indirect)
 *   0x140efda2a sub_140f30ee0
 *   0x140efda4f sub_1402d7bd0
 *   0x140efda73 sub_140324c10
 *   0x140efdac1 sub_140324820
 *   0x140efdace sub_1402d3ad0
 *   0x140efdae7 sub_140324820
 *   0x140efdafb sub_140324820
 *   0x140efdb0b __security_check_cookie
 * structure: 79 ifs, 0 switches, 15 loops, 21 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140efd300(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eb9e30_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef9ae0_2; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140efd300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_32) == 28, "");

struct s_140efd300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140efd300_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_33) == 104, "");

struct s_140efd300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_34) == 108, "");

struct s_140efd300_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_16) == 16, "");

struct s_140efd300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64; /* struct s_140f06e00_0 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[128];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_35) == 337, "");

struct s_140f06e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140efd300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_36) == 105, "");

struct s_140ef3cd0_3; /* likely: accessed elsewhere (types.h) */

struct s_140efd300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_37) == 140, "");

struct s_140efd300_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_38) == 264, "");

struct s_140efd300_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efd300_40 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_39) == 140, "");

struct s_140efd300_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efd300_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd300_40) == 136, "");

// 0x140efd300 sub_140efd300 (2091 bytes)
// likely: the result (heuristic)
struct s_140efd300_16 *sub_140efd300(uint64_t a1, uint64_t a2, struct s_140ef9ae0_2 *a3, struct s_140eb9e30_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v2, v4, v24, v25, v26, v27, v28, v29, v30, v32, v36, v70;
    int32_t v3, v6, v7, v9, v18, v23, v34, v41, v42, v43, v59, v61, v75, v80, v81, v82, v85;
    uint64_t v5, v10, v11, v12, v13, v14, v15, v20, v31, v35, v37, v38, v44, v45, v48, v51, v52, v55,
        v58, v64, v67, v71, v76, v77, v78, v83, v84, v86, v87, v88;
    void *v8, *v33, *v39, *v40, *v47, *v49, *v50, *v53, *v54, *v56, *v57, *v60, *v66, *v68, *v69, *v72,
        *v79;
    struct s_140efd300_34 *v16;
    struct s_140efd300_16 *v17;
    struct s_140efd300_35 *v19;
    struct s_140f06e00_0 *v21;
    struct s_140efd300_36 *v22;
    struct s_140efd300_37 *v46;
    struct s_140efd300_39 *v62;
    struct s_140efd300_40 *v63, *v65;
    int64_t v73;
    uint8_t v74;
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[4];
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_160 = a2;
    local_108 = a2;
    local_148 = a7;
    local_150 = a8;
    local_198 = 0;
    local_158 = sub_1403378d0(sub_140f4c950(), 0);
    local_170 = 0;
    *(uint64_u *)local_168 = 0;
    local_180 = (uint64_t)&local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    sub_140eb9e30(&local_f8, a4);
    local_180 = 0;
    local_174 = 0;
    local_198 = 2;
    v1 = *(uint32_u *)local_f0;
    v2 = *(uint32_u *)&local_c8[4];
    v3 = v1 - v2;
    local_178 = 0;
    if (v1 == v2) {
        v4 = 0;
        v5 = 0;
    } else {
        local_174 = v3;
        if (v3 < 1) {
            v4 = v3;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v3 << 2), 8) /* likely */;
            local_180 = v5;
            v4 = v3;
        }
    }
    sub_1402e2050(&local_130, &local_f8);
    v6 = 0;
    for (;;) {
        v7 = local_114;
        if (v7 < 0 || v7 >= *(int32_u *)(local_120 + 24)) break;
        v8 = *(ptr_u *)local_130;
        v9 = v6 + 1;
        local_178 = v9;
        if (v9 <= (int32_t)v4) goto continue_b10;
        v10 = sub_1402d7bd0((uint32_t)v9, v4, 4);
        v4 = v10;
        local_174 = v10;
        if (v5 != 0 || (int32_t)v10 >= 1) {
            v5 = sub_140324c10(v5, (uint32_t)(v10 << 2), 8) /* likely */;
            local_180 = v5;
        }
    continue_b10:
        *(uint32_u *)(v5 + ((int64_t)v6 << 2)) = *(uint32_u *)(v8 + (int64_t)v7 * 12);
        local_118 = local_118 & ~local_124;
        sub_1402d86e0(local_128);
        v6 = v9;
    }
    local_170 = v5;
    *(uint32_u *)local_168 = v6;
    *(uint32_u *)&local_168[4] = v4;
    local_198 = 0;
    local_b0 = 0;
    v11 = local_b8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_b8 = 0;
    }
    *(uint32_u *)local_f0 = 0;
    if (*(uint32_u *)&local_f0[4] != 0) {
        *(uint32_u *)&local_f0[4] = 0;
        v12 = local_f8;
        if (v12 != 0) {
            local_f8 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)local_d0 = 0;
    if (*(uint32_u *)&local_d0[4] != 0) {
        *(uint32_u *)&local_d0[4] = 0;
        sub_1402dae00(local_e8, 0);
    }
    v13 = local_d8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v14 = local_f8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    sub_1403378d0(sub_140f526d0(), 0, /*out rax*/ &v15);
    sub_140ef9ae0(v15, &local_190, a3, &local_170);
    v16 = *(ptr_u *)(local_158 + 96);
    v17 = (struct s_140efd300_16 *)local_160;
    v17->f0x0_64 = 0;
    v17->f0x8_64 = 0;
    local_198 = 1;
    local_180 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v18 = 0;
    for (;;) {
        if (v18 >= 0) {
            if (v18 < (int32_t)v16->f0x68_32 && *(uint64_u *)(v16->f0x60_64 + ((int64_t)v18 << 3)) == 0) goto continue_140efd5a3;
            for (;;) {
                if (v18 < 0 || v18 >= (int32_t)v16->f0x68_32) break;
                v19 = *(ptr_u *)(v16->f0x60_64 + ((int64_t)v18 << 3));
                if (v19 != NULL) {
                    if ((v19->f0x150_8 & 3) == 0) {
                        v20 = VCALL(v19, 78)(v19) /* likely */;
                        v21 = (struct s_140f06e00_0 *)v19->f0x70_64;
                        if (v21 != NULL) {
                            v22 = (struct s_140efd300_36 *)sub_140f06e00(v21);
                            local_180 = (uint64_t)v22;
                            if (v22 != NULL && v22->f0x68_8 != 1) {
                                v23 = local_60;
                                if (v23 != 0) {
                                    v24 = (0x9e3779b9 - (uint32_t)(uint64_t)v22) ^ ((uint32_t)(uint64_t)v22 << 8);
                                    v25 = -(uint32_t)((uint64_t)v22 + v24) ^ (v24 >> 13);
                                    v26 = ((uint32_t)(uint64_t)v22 - v25 - v24) ^ (v25 >> 12);
                                    v27 = (v24 - v26 - v25) ^ (v26 << 16);
                                    v28 = (v25 - v27 - v26) ^ (v27 >> 5);
                                    v29 = (v26 - v28 - v27) ^ (v28 >> 3);
                                    v30 = (v27 - v29 - v28) ^ (v29 << 10);
                                    v31 = local_68;
                                    v32 = *(uint32_u *)(((v31 != 0 ? 0 : (uint64_t)local_70) | v31) + ((((int32_t)(v28 - v30 - v29) ^ ((uint64_t)v30 >> 15)) & ((int64_t)v23 - 1)) << 2));
                                    if (v32 != -1) {
                                        v33 = (void *)local_a8;
                                        v34 = v32;
                                        for (;;) {
                                            v35 = ((int64_t)v34 << 4) + (uint64_t)v33;
                                            if (*(uint64_u *)v35 == (uint64_t)v22) break;
                                            v36 = *(uint32_u *)(v35 + 8);
                                            if (v36 == -1) goto L_b41;
                                            v34 = v36;
                                        }
                                        if (v35 != 0) goto L_b55;
                                    }
                                }
                            L_b41:
                                v37 = local_190;
                                v38 = v37 + ((int64_t)*(int32_u *)local_188 << 2);
                                if (v37 < v38) {
                                    v39 = (void *)v37;
                                    while (*(uint32_u *)v39 != (uint32_t)v20) {
                                        v39 = v39 + 4;
                                        if ((uint64_t)v39 >= v38) goto L_b55;
                                    }
                                    if ((uint32_t)(((uint64_t)v39 - v37) >> 2) != -1) {
                                        if (a6 != 0) {
                                            v40 = (void *)local_148;
                                            if (v40 != NULL) {
                                                if ((uint32_t)sub_140f30ee0(v40, v22, local_150) != 0) goto L_b115;
                                            }
                                        }
                                        sub_1404ab640(&local_a8, &local_160, &local_180, 0);
                                        v41 = v17->f0x8_32;
                                        v42 = v41 + 1;
                                        v17->f0x8_32 = v42;
                                        v43 = v17->f0xc_32;
                                        if (v42 > v43) {
                                            v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
                                            v17->f0xc_32 = v44;
                                            v45 = v17->f0x0_64;
                                            if (v45 != 0 || (int32_t)v44 >= 1) {
                                                v17->f0x0_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
                                            }
                                        }
                                        *(ptr_u *)(v17->f0x0_64 + ((int64_t)v41 << 3)) = v22;
                                    }
                                }
                            }
                        }
                    L_b55:
                        if (v19->f0x68_8 != 1) {
                            local_140 = 0;
                            local_138 = 0;
                            v46 = (struct s_140efd300_37 *)sub_140e9d600(v19);
                            if (v46 != NULL) {
                                v47 = (void *)v46->f0x80_64;
                                v48 = (int32_t)v46->f0x88_32;
                                v49 = v47 + (v48 << 3);
                                while (v47 != v49) {
                                    v50 = *(ptr_u *)v47;
                                    if (v50 == NULL) goto continue_b65;
                                    v48 = VCALL(v50, 78)(v50) /* likely */;
                                    v51 = local_190;
                                    v52 = v51 + ((int64_t)*(int32_u *)local_188 << 2);
                                    if (v51 >= v52) goto continue_b65;
                                    v53 = (void *)v51;
                                    while (*(uint32_u *)v53 != (uint32_t)v48) {
                                        v53 = v53 + 4;
                                        if ((uint64_t)v53 >= v52) goto continue_b65;
                                    }
                                    if ((uint32_t)(((uint64_t)v53 - v51) >> 2) != -1) {
                                        v46 = (struct s_140efd300_37 *)((v48 & 0xffffffffffffff00) | 0);
                                        goto L_b67;
                                    }
                                continue_b65:
                                    v47 = v47 + 8;
                                }
                                v46 = (struct s_140efd300_37 *)((v48 & 0xffffffffffffff00) | 1);
                            L_b67:;
                            }
                            local_138 = 0;
                            if ((uint8_t)(uint64_t)v46 == 0) {
                                if (a5 != 0 || v19->f0x60_64 == *(uint64_u *)(local_158 + 256) || v19->f0x68_8 == 2) {
                                    v54 = (void *)local_170;
                                    v55 = (uint64_t)v54 + ((int64_t)*(int32_u *)local_168 << 2);
                                    if ((uint64_t)v54 >= v55) goto L_b115;
                                    v56 = v54;
                                    while (*(uint32_u *)v56 != (uint32_t)v20) {
                                        v56 = v56 + 4;
                                        if ((uint64_t)v56 >= v55) goto L_b115;
                                    }
                                    if ((uint32_t)(((uint64_t)v56 - (uint64_t)v54) >> 2) == -1) goto L_b115;
                                    v57 = (void *)v19->f0x88_64;
                                    if (v57 == NULL) {
                                        v58 = sub_140f4f370();
                                        if (v58 == 0) goto L_b108;
                                        v59 = v19->f0x118_32;
                                        if (v59 < 1) goto L_b108;
                                        v60 = (void *)v19->f0x110_64;
                                        v61 = 0;
                                        do {
                                            v62 = *(ptr_u *)v60;
                                            if (v62 == NULL) goto continue_140efd972;
                                            v63 = (struct s_140efd300_40 *)v62->f0x50_64;
                                            if (v63 == NULL) goto continue_140efd972;
                                            do {
                                                if ((uint64_t)v63 != v58) goto continue_140efd966;
                                                v64 = sub_140f4f370();
                                                if (v64 != 0) {
                                                    v65 = (struct s_140efd300_40 *)v62->f0x50_64;
                                                    if (v65 == NULL) goto L_b108;
                                                    while ((uint64_t)v65 != v64) {
                                                        v65 = (struct s_140efd300_40 *)v65->f0x80_64;
                                                        if (v65 == NULL) goto L_b108;
                                                    }
                                                }
                                                v66 = (void *)v62->f0x80_64;
                                                v67 = (int32_t)v62->f0x88_32;
                                                v68 = v66 + (v67 << 3);
                                                while (v66 != v68) {
                                                    v69 = *(ptr_u *)v66;
                                                    v70 = (uint32_t)VCALL(v69, 78)(v69) /* likely */;
                                                    v67 = local_190;
                                                    v71 = v67 + ((int64_t)*(int32_u *)local_188 << 2);
                                                    if (v67 >= v71) goto continue_b105;
                                                    v72 = (void *)v67;
                                                    while (*(uint32_u *)v72 != v70) {
                                                        v72 = v72 + 4;
                                                        if ((uint64_t)v72 >= v71) {
                                                            v67 = (uint64_t)v72;
                                                            goto continue_b105;
                                                        }
                                                    }
                                                    v73 = (uint64_t)v72 - v67;
                                                    v67 = v73 >> 2;
                                                    if ((uint32_t)((uint64_t)v73 >> 2) != -1) {
                                                        v74 = 0;
                                                        goto L_b107;
                                                    }
                                                continue_b105:
                                                    v66 = v66 + 8;
                                                }
                                                v74 = 1;
                                                goto L_b107;
                                            continue_140efd966:
                                                v63 = (struct s_140efd300_40 *)v63->f0x80_64;
                                            } while (v63 != NULL);
                                        continue_140efd972:
                                            v75 = v61 + 1;
                                            v60 = v60 + 8;
                                            v61 = v75;
                                        } while (v61 < v59);
                                        goto L_b108;
                                    }
                                    v76 = VCALL(v57, 78)(v57, v54) /* likely */;
                                    v77 = local_190;
                                    v78 = v77 + ((int64_t)*(int32_u *)local_188 << 2);
                                    v79 = (void *)v77;
                                    while ((uint64_t)v79 < v78) {
                                        if (*(uint32_u *)v79 == (uint32_t)v76) {
                                            v74 = (uint32_t)(((uint64_t)v79 - v77) >> 2) == -1;
                                            goto L_b107;
                                        }
                                        v79 = v79 + 4;
                                    }
                                    v74 = 1;
                                L_b107:
                                    if (v74 != 0) goto L_b115;
                                }
                            L_b108:
                                if (a6 != 0) {
                                    if ((uint32_t)sub_140f30ee0(local_148, v19, local_150) != 0) goto L_b115;
                                }
                                v80 = v17->f0x8_32;
                                v81 = v80 + 1;
                                v17->f0x8_32 = v81;
                                v82 = v17->f0xc_32;
                                if (v81 > v82) {
                                    v83 = sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 8);
                                    v17->f0xc_32 = v83;
                                    v84 = v17->f0x0_64;
                                    if (v84 != 0 || (int32_t)v83 >= 1) {
                                        v17->f0x0_64 = sub_140324c10(v84, (uint32_t)(v83 << 3), 8) /* likely */;
                                    }
                                }
                                *(ptr_u *)(v17->f0x0_64 + ((int64_t)v80 << 3)) = v19;
                            }
                        }
                    }
                }
                for (;;) {
                L_b115:
                    v85 = v18 + 1;
                    if (v85 < 0) goto break_b120;
                    if (v85 >= (int32_t)v16->f0x68_32) {
                        v18 = v85;
                        break;
                    }
                    if (*(uint64_u *)(v16->f0x60_64 + ((int64_t)v85 << 3)) != 0) {
                        v18 = v85;
                        break;
                    }
                    v18 = v85;
                }
            }
        }
    break_b120:
        local_60 = 0;
        v86 = local_68;
        if (v86 != 0) {
            sub_140324820(v86) /* likely */;
            local_68 = 0;
        }
        sub_1402d3ad0(&local_a8);
        *(uint64_u *)local_188 = 0;
        v87 = local_190;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
            local_190 = 0;
        }
        v88 = local_170;
        if (v88 != 0) {
            sub_140324820(v88) /* likely */;
        }
        return v17;
    continue_140efd5a3:
        v18 = v18 + 1;
    }
}
