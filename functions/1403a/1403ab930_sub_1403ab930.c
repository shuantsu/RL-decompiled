/* sub_1403ab930 @ 0x1403ab930
 * 3985 bytes, 221 blocks, 1056 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bac60, unwind sub_1419bac90, unwind sub_1419bacc0, unwind sub_1419bad00, unwind sub_1419bad40, unwind sub_1419bad80, unwind sub_1419badc0, unwind sub_1419bae00 (+6)
 * calls:
 *   0x1403ab9e3 sub_140324c10
 *   0x1403aba04 memcpy (import)
 *   0x1403aba22 sub_1403c4d90
 *   0x1403aba40 sub_140324820
 *   0x1403aba6a sub_140324820
 *   0x1403aba96 sub_140324c10
 *   0x1403abab7 memcpy (import)
 *   0x1403abad5 sub_1403c4d90
 *   0x1403abaf4 sub_140324820
 *   0x1403abb21 sub_140324820
 *   0x1403abb4f sub_140324c10
 *   0x1403abbac sub_140324c10
 *   0x1403abbc8 memcpy (import)
 *   0x1403abc34 sub_140324c10
 *   0x1403abc56 memcpy (import)
 *   0x1403abc7c sub_1403c4d90
 *   0x1403abcaa sub_140324c10
 *   0x1403abccc memcpy (import)
 *   0x1403abcdf sub_1402d3f90
 *   0x1403abcf3 sub_140324820
 *   0x1403abd25 sub_1403ad810
 *   0x1403abd78 sub_140324c10
 *   0x1403abdaa sub_1402d7bd0
 *   0x1403abdcc sub_140324c10
 *   0x1403abdeb memcpy (import)
 *   0x1403abe11 sub_1402d7bd0
 *   0x1403abe30 sub_140324c10
 *   0x1403abe7a sub_140324c10
 *   0x1403abe9c memcpy (import)
 *   0x1403abebe sub_1403c4d90
 *   0x1403abed1 sub_1402d4220
 *   0x1403abede sub_1402d3f90
 *   0x1403abef1 sub_140324820
 *   0x1403abf08 sub_140324820
 *   0x1403abf1a sub_140324820
 *   0x1403abf2d sub_140324820
 *   0x1403abf73 sub_140324c10
 *   0x1403abf94 memcpy (import)
 *   0x1403abfb2 sub_1403c4d90
 *   0x1403abfbf sub_1402d3f90
 *   0x1403abfd2 sub_140324820
 *   0x1403abffd sub_140324c10
 *   0x1403ac01f memcpy (import)
 *   0x1403ac054 sub_140324c10
 *   0x1403ac076 memcpy (import)
 *   0x1403ac096 sub_1403c4d90
 *   0x1403ac0c3 sub_1402d2f70
 *   0x1403ac0de sub_1402d7bd0
 *   0x1403ac0fc sub_140324c10
 *   0x1403ac152 sub_140324c10
 *   0x1403ac173 memcpy (import)
 *   0x1403ac190 sub_1403c4d90
 *   0x1403ac1a2 sub_1402d4220
 *   0x1403ac1ae sub_1402d3f90
 *   0x1403ac1c1 sub_140324820
 *   0x1403ac1d7 sub_140324820
 *   0x1403ac1e8 sub_140324820
 *   0x1403ac1fc sub_140324820
 *   0x1403ac26b sub_140324c10
 *   0x1403ac28d memcpy (import)
 *   0x1403ac2b2 sub_1403c4d90
 *   0x1403ac2df sub_140324c10
 *   0x1403ac301 memcpy (import)
 *   0x1403ac313 sub_1402d3f90
 *   0x1403ac327 sub_140324820
 *   0x1403ac354 sub_140324c10
 *   0x1403ac37a memcpy (import)
 *   0x1403ac3a7 sub_140324c10
 *   0x1403ac3c9 memcpy (import)
 *   0x1403ac3e9 sub_1403c4d90
 *   0x1403ac405 sub_1402d3f90
 *   0x1403ac419 sub_140324820
 *   0x1403ac465 sub_140324c10
 *   0x1403ac499 sub_1403c4d90
 *   0x1403ac4c1 sub_140324c10
 *   0x1403ac4e3 memcpy (import)
 *   0x1403ac4f1 sub_1402d3f90
 *   0x1403ac505 sub_140324820
 *   0x1403ac536 sub_140324c10
 *   0x1403ac558 memcpy (import)
 *   0x1403ac58a sub_140324c10
 *   0x1403ac5ac memcpy (import)
 *   0x1403ac5cc sub_1403c4d90
 *   0x1403ac5df sub_1402d3f90
 *   0x1403ac5f3 sub_140324820
 *   0x1403ac61e sub_140324c10
 *   0x1403ac644 memcpy (import)
 *   0x1403ac671 sub_140324c10
 *   0x1403ac693 memcpy (import)
 *   0x1403ac6b3 sub_1403c4d90
 *   0x1403ac6c2 sub_1402d3f90
 *   0x1403ac6d6 sub_140324820
 *   0x1403ac717 sub_140324c10
 *   0x1403ac738 memcpy (import)
 *   0x1403ac756 sub_1403c4d90
 *   0x1403ac774 sub_140324820
 *   0x1403ac79e sub_140324820
 *   0x1403ac7ca sub_140324c10
 *   0x1403ac7eb memcpy (import)
 *   0x1403ac809 sub_1403c4d90
 *   0x1403ac828 sub_140324820
 *   0x1403ac855 sub_140324820
 *   0x1403ac87f sub_140324c10
 *   0x1403ac89e memcpy (import)
 * structure: 105 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141b6d93c g_141b6d93c addr
 *   0x141b6d9d0 g_141b6d9d0 addr|arg
 *   0x141b6d9dc g_141b6d9dc addr
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * interface:
 *   signature: i32@rax sub_1403ab930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab930_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_3) == 16, "");

struct s_1403ab930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_2) == 16, "");

struct s_1403ab930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403ab930_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403ab930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_0) == 88, "");

struct s_1403ab930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403ab930_32 * */
    uint8_t _pad_0x48[328];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_32) == 404, "");

struct s_1403ab930_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_33) == 16, "");

struct s_1403ab930_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_34) == 16, "");

struct s_1402d3f90_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d3f90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab930_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab930_35) == 16, "");

// 0x1403ab930 sub_1403ab930 (3985 bytes)
// likely: the result (heuristic)
int32_t sub_1403ab930(struct s_1403ab930_0 *a1, struct s_1403ab930_0 *a2, struct s_1403ab930_2 *a3, struct s_1403ab930_3 *a4, uint64_t a5)
{
    struct s_1403ab930_0 *v1, *v20, *v21, *v43, *v44, *v48, *v66, *v67, *v93, *v94, *v98, *v99;
    struct s_1403ab930_32 *v2, *v5, *v6, *v22, *v27, *v33, *v68, *v69, *v119, *v120;
    uint32_t v3, v36, v42, v49, v50, v74, v79, v92, v100, v101, v106, v108;
    uint64_t v4, v7, v9, v10, v12, v14, v15, v17, v18, v23, v25, v26, v28, v30, v31, v32, v34, v37, v39,
        v40, v45, v47, v51, v53, v55, v56, v58, v60, v62, v63, v70, v72, v73, v75, v77, v83, v84, v85,
        v87, v88, v89, v90, v95, v97, v110, v112, v113, v116, v117, v118, v121, v123, v124, v126, v128;
    int32_t v8, v11, v16, v24, v29, v35, v38, v41, v46, v52, v54, v57, v59, v64, v71, v76, v78, v80, v81,
        v86, v91, v96, v102, v105, v109, v111, v114, v122, v125, v129;
    struct s_1403ab930_33 *v13;
    bool v19, v65;
    struct s_1403ab930_34 *v61;
    void *v82, *v104, *v107;
    int64_t v103;
    struct s_1402d3f90_1 *v115;
    struct s_1403ab930_35 *v127;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = 0;
    shadow_1 = 0;
    local_68 = 0;
    v1 = a2 != NULL ? a2 : a1;
    v2 = (struct s_1403ab930_32 *)v1->f0x50_64;
    v3 = v2->f0x190_32;
    if ((v3 & 0x40000020) == 0 && (v1->f0x10_64 & 0x10000000000) == 0) {
        return local_68;
    }
    local_68 = 1;
    v4 = v1->f0x10_64;
    if ((v4 >> 9) & 1) {
        v5 = v2;
        for (;;) {
            v6 = (struct s_1403ab930_32 *)v5->f0x40_64;
            if (v6 == NULL) break;
            v5 = v6;
        }
        if (v5->f0x38_32 != -1) {
            local_a8 = 0;
            *(uint64_u *)local_a0 = 0;
            shadow_1 = 4;
            sub_1403c4d90((void *)v5 + 72, &local_a8);
            v7 = local_a8;
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 16;
            *(uint32_u *)&local_a0[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_a8 = v7;
            v8 = *(uint32_u *)local_a0;
            if (v8 != 0) {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v7 = local_a8;
            }
        }
        if ((void *)a3 != &local_a8) {
            v9 = a3->f0x0_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                v7 = local_a8;
            }
            a3->f0x0_64 = v7;
            local_a8 = 0;
            a3->f0x8_32 = *(uint32_u *)local_a0;
            a3->f0xc_32 = *(uint32_u *)&local_a0[4];
            v7 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        if (v2->f0x38_32 != -1) {
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            shadow_1 = 35;
            sub_1403c4d90((void *)v2 + 72, &local_98);
            v10 = local_98;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v10;
            v11 = *(uint32_u *)local_90;
            if (v11 != 0) {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v10 = local_98;
            }
        }
        if ((void *)a4 != &local_98) {
            v12 = a4->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                v10 = local_98;
            }
            a4->f0x0_64 = v10;
            local_98 = 0;
            a4->f0x8_32 = *(uint32_u *)local_90;
            a4->f0xc_32 = *(uint32_u *)&local_90[4];
            v10 = 0;
        }
        *(uint64_u *)local_90 = 0;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v13 = (struct s_1403ab930_33 *)a5;
        v14 = v13->f0x0_64;
        if (v14 == (uint64_t)&g_141b6d93c) {
            return local_68;
        }
        v13->f0x8_64 = 0;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(v14, 0, 8) /* likely */;
            v13->f0x0_64 = v15;
        }
        v16 = v13->f0x8_32;
        if (v16 == 0) {
            return local_68;
        }
        v17 = v16;
        v18 = (uint64_t)&g_141b6d93c;
    } else {
        if ((v4 & 0x10000000000) != 0) {
            if ((v3 & 0x40000400) == 0) {
                v19 = v1 == NULL;
                if (v19) {
                    v20 = v1;
                } else {
                    v20 = v1;
                    for (;;) {
                        v21 = (struct s_1403ab930_0 *)v20->f0x40_64;
                        if (v21 == NULL) break;
                        v20 = v21;
                    }
                }
                if ((uint64_t)v20 == *(uint64_u *)&g_1424f1ea8) {
                    v22 = *(ptr_u *)(v1->f0x40_64 + 80);
                    if (v22 == NULL) {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 5;
                        *(uint32_u *)&local_d0[4] = 5;
                        v23 = sub_140324c10(0, 10, 8) /* likely */;
                        local_d8 = v23;
                        v24 = *(uint32_u *)local_d0;
                        if (v24 != 0) {
                            v25 = v24;
                            v26 = (uint64_t)u"None";
                            memcpy(v23, v26, v25 << 1) /* likely */;
                        }
                    } else {
                        for (;;) {
                            v27 = (struct s_1403ab930_32 *)v22->f0x40_64;
                            if (v27 == NULL) break;
                            v22 = v27;
                        }
                        if (v22->f0x38_32 != -1) {
                            local_d8 = 0;
                            *(uint64_u *)local_d0 = 0;
                            shadow_1 = 2048;
                            sub_1403c4d90((void *)v22 + 72, &local_d8);
                        } else {
                            local_d8 = 0;
                            *(uint32_u *)local_d0 = 16;
                            *(uint32_u *)&local_d0[4] = 16;
                            v28 = sub_140324c10(0, 32, 8) /* likely */;
                            local_d8 = v28;
                            v29 = *(uint32_u *)local_d0;
                            if (v29 != 0) {
                                v30 = v29;
                                v31 = (uint64_t)u"<uninitialized>";
                                memcpy(v28, v31, v30 << 1) /* likely */;
                            }
                        }
                    }
                    sub_1402d3f90(a3, &local_d8);
                    *(uint64_u *)local_d0 = 0;
                    v32 = local_d8;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                    }
                    v33 = *(ptr_u *)(v1->f0x40_64 + 80);
                    if (v33 != NULL) {
                        if (v33->f0x38_32 != -1) {
                            local_d8 = 0;
                            *(uint64_u *)local_d0 = 0;
                            shadow_1 = 0x80000000;
                            sub_1403c4d90((void *)v33 + 72, &local_d8);
                        } else {
                            local_d8 = 0;
                            *(uint32_u *)local_d0 = 16;
                            *(uint32_u *)&local_d0[4] = 16;
                            v34 = sub_140324c10(0, 32, 8) /* likely */;
                            local_d8 = v34;
                            v35 = *(uint32_u *)local_d0;
                            if (v35 != 0) {
                                memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                            }
                        }
                        v36 = 0x60000000;
                    } else {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 5;
                        *(uint32_u *)&local_d0[4] = 5;
                        v37 = sub_140324c10(v33, 10, 8) /* likely */;
                        local_d8 = v37;
                        v38 = *(uint32_u *)local_d0;
                        if (v38 != 0) {
                            memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                        }
                        v36 = 0x20000000;
                    }
                    sub_1402d3f90(a4, &local_d8);
                    *(uint64_u *)local_d0 = 0;
                    v39 = local_d8;
                    if (v39 != 0) {
                        sub_140324820(v39) /* likely */;
                    }
                } else {
                    if (v19) {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 5;
                        *(uint32_u *)&local_d0[4] = 5;
                        v40 = sub_140324c10(0, 10, 8) /* likely */;
                        local_d8 = v40;
                        v41 = *(uint32_u *)local_d0;
                        if (v41 == 0) {
                            v42 = 0x400000;
                        } else {
                            memcpy(v40, u"None", (int64_t)v41 << 1) /* likely */;
                            v42 = 0x400000;
                        }
                    } else {
                        v43 = v1;
                        for (;;) {
                            v44 = (struct s_1403ab930_0 *)v43->f0x40_64;
                            if (v44 == NULL) break;
                            v43 = v44;
                        }
                        if (v43->f0x38_32 != -1) {
                            local_d8 = 0;
                            *(uint64_u *)local_d0 = 0;
                            shadow_1 = 0x1000000;
                            sub_1403c4d90((void *)v43 + 72, &local_d8);
                            v42 = 0xc00000;
                        } else {
                            local_d8 = 0;
                            *(uint32_u *)local_d0 = 16;
                            *(uint32_u *)&local_d0[4] = 16;
                            v45 = sub_140324c10(0, 32, 8) /* likely */;
                            local_d8 = v45;
                            v46 = *(uint32_u *)local_d0;
                            if (v46 == 0) {
                                v42 = 0xc00000;
                            } else {
                                memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                                v42 = 0xc00000;
                            }
                        }
                    }
                    sub_1402d3f90(a3, &local_d8);
                    *(uint64_u *)local_d0 = 0;
                    v47 = local_d8;
                    if (v47 != 0) {
                        sub_140324820(v47) /* likely */;
                    }
                    v48 = (struct s_1403ab930_0 *)v1->f0x40_64;
                    if (v48 != NULL) {
                        if (v48->f0x38_32 != -1) {
                            local_d8 = 0;
                            *(uint64_u *)local_d0 = 0;
                            v49 = v42 | 0x8000000;
                            shadow_1 = v49;
                            sub_1403c4d90((void *)v48 + 72, &local_d8);
                            v50 = v49 & 0xf7ffffff;
                            shadow_1 = v50;
                            v42 = v50;
                        } else {
                            local_d8 = 0;
                            *(uint32_u *)local_d0 = 16;
                            *(uint32_u *)&local_d0[4] = 16;
                            v51 = sub_140324c10(0, 32, 8) /* likely */;
                            local_d8 = v51;
                            v52 = *(uint32_u *)local_d0;
                            if (v52 != 0) {
                                memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                            }
                        }
                        v42 = v42 | 0x4000000;
                    } else {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 5;
                        *(uint32_u *)&local_d0[4] = 5;
                        v53 = sub_140324c10(v48, 10, 8) /* likely */;
                        local_d8 = v53;
                        v54 = *(uint32_u *)local_d0;
                        if (v54 != 0) {
                            memcpy(v53, u"None", (int64_t)v54 << 1) /* likely */;
                        }
                    }
                    sub_1402d3f90(a4, &local_d8);
                    *(uint64_u *)local_d0 = 0;
                    v55 = local_d8;
                    if (v55 != 0) {
                        sub_140324820(v55) /* likely */;
                    }
                    v36 = v42 | 0x2000000;
                }
                if (v1 != NULL) {
                    if (v1->f0x38_32 != -1) {
                        local_d8 = 0;
                        *(uint64_u *)local_d0 = 0;
                        shadow_1 = v36 | 0x4000;
                        sub_1403c4d90((void *)v1 + 72, &local_d8);
                    } else {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 16;
                        *(uint32_u *)&local_d0[4] = 16;
                        v56 = sub_140324c10(0, 32, 8) /* likely */;
                        local_d8 = v56;
                        v57 = *(uint32_u *)local_d0;
                        if (v57 != 0) {
                            memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                        }
                    }
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 5;
                    *(uint32_u *)&local_d0[4] = 5;
                    v58 = sub_140324c10(0, 10, 8) /* likely */;
                    local_d8 = v58;
                    v59 = *(uint32_u *)local_d0;
                    if (v59 != 0) {
                        memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                    }
                }
                sub_1402d3f90(a5, &local_d8);
                *(uint64_u *)local_d0 = 0;
                v60 = local_d8;
                if (v60 != 0) {
                    sub_140324820(v60) /* likely */;
                }
                return local_68;
            }
            v61 = (struct s_1403ab930_34 *)a5;
            v62 = v61->f0x0_64;
            if (v62 != (uint64_t)&g_141b6d9d0) {
                v61->f0x8_64 = 0;
                if (v62 != 0) {
                    v63 = sub_140324c10(v62, 0, 8) /* likely */;
                    v61->f0x0_64 = v63;
                } else {
                    v63 = 0;
                }
                v64 = v61->f0x8_32;
                if (v64 != 0) {
                    memcpy(v63, &g_141b6d9d0, (int64_t)v64 << 1) /* likely */;
                }
            }
            v65 = v1 == NULL;
            if (v65) {
                v66 = v1;
            } else {
                v66 = v1;
                for (;;) {
                    v67 = (struct s_1403ab930_0 *)v66->f0x40_64;
                    if (v67 == NULL) break;
                    v66 = v67;
                }
            }
            if ((uint64_t)v66 == *(uint64_u *)&g_1424f1ea8) {
                v68 = v2;
                for (;;) {
                    v69 = (struct s_1403ab930_32 *)v68->f0x40_64;
                    if (v69 == NULL) break;
                    v68 = v69;
                }
                if (v68->f0x38_32 != -1) {
                    local_c8 = 0;
                    *(uint64_u *)local_c0 = 0;
                    shadow_1 = 256;
                    sub_1403c4d90((void *)v68 + 72, &local_c8);
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v70 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v70;
                    v71 = *(uint32_u *)local_c0;
                    if (v71 != 0) {
                        memcpy(v70, u"<uninitialized>", (int64_t)v71 << 1) /* likely */;
                    }
                }
                sub_1402d3f90(a3, &local_c8);
                *(uint64_u *)local_c0 = 0;
                v72 = local_c8;
                if (v72 != 0) {
                    sub_140324820(v72) /* likely */;
                }
                if (v1 != NULL) {
                    if (v1->f0x38_32 != -1) {
                        local_d8 = 0;
                        *(uint64_u *)local_d0 = 0;
                        shadow_1 = 224;
                        sub_1403c4d90((void *)v1 + 72, &local_d8);
                        v73 = *(uint32_u *)local_d0;
                        v74 = 216;
                    } else {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 16;
                        *(uint32_u *)&local_d0[4] = 16;
                        v75 = sub_140324c10(0, 32, 8) /* likely */;
                        local_d8 = v75;
                        v76 = *(uint32_u *)local_d0;
                        if (v76 == 0) {
                            v73 = v76;
                            v74 = 216;
                        } else {
                            memcpy(v75, u"<uninitialized>", (int64_t)v76 << 1) /* likely */;
                            v73 = *(uint32_u *)local_d0;
                            v74 = 216;
                        }
                    }
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 5;
                    *(uint32_u *)&local_d0[4] = 5;
                    v77 = sub_140324c10(0, 10, 8) /* likely */;
                    local_d8 = v77;
                    v78 = *(uint32_u *)local_d0;
                    if (v78 == 0) {
                        v73 = v78;
                        v74 = 200;
                    } else {
                        memcpy(v77, u"None", (int64_t)v78 << 1) /* likely */;
                        v73 = *(uint32_u *)local_d0;
                        v74 = 200;
                    }
                }
                v79 = (int32_t)-(int32_t)((uint32_t)v73 != 0) + 2;
                sub_1402d2f70(&local_b8, &local_d8, v79);
                v80 = local_b0 + v79;
                local_b0 = v80;
                v81 = local_ac;
                if (v80 <= v81) {
                    v82 = (void *)local_b8;
                } else {
                    v83 = sub_1402d7bd0((uint32_t)v80, (uint32_t)v81, 2);
                    local_ac = v83;
                    v82 = (void *)local_b8;
                    if (v82 != NULL || (int32_t)v83 >= 1) {
                        v82 = (void *)sub_140324c10(v82, (uint32_t)(v83 << 1), 8) /* likely */;
                        local_b8 = (uint64_t)v82;
                    }
                }
                *(uint32_u *)(v82 + ((int64_t)(int32_t)((uint32_t)v73 == 0 ? (uint32_t)v73 : (uint32_t)(v73 - 1)) << 1)) = 32;
                v84 = local_b8;
                local_48 = v84;
                local_40 = local_b0;
                local_3c = local_ac;
                if (v2->f0x38_32 != -1) {
                    local_c8 = 0;
                    *(uint64_u *)local_c0 = 0;
                    shadow_1 = v74 | 4;
                    sub_1403c4d90((void *)v2 + 72, &local_c8);
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v85 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v85;
                    v86 = *(uint32_u *)local_c0;
                    if (v86 != 0) {
                        memcpy(v85, u"<uninitialized>", (int64_t)v86 << 1) /* likely */;
                    }
                }
                sub_1402d3f90(a4, sub_1402d4220(&local_48, &local_60, &local_c8));
                local_58 = 0;
                v87 = local_60;
                if (v87 != 0) {
                    sub_140324820(v87) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_c0 = 0;
                v88 = local_c8;
                if (v88 != 0) {
                    sub_140324820(v88) /* likely */;
                    local_c8 = 0;
                }
                if (v84 != 0) {
                    sub_140324820(v84) /* likely */;
                }
                *(uint64_u *)local_d0 = 0;
                v89 = local_d8;
                if (v89 != 0) {
                    sub_140324820(v89) /* likely */;
                }
                return local_68;
            }
            if (v65) {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 5;
                *(uint32_u *)&local_d0[4] = 5;
                v90 = sub_140324c10(0, 10, 8) /* likely */;
                local_d8 = v90;
                v91 = *(uint32_u *)local_d0;
                if (v91 == 0) {
                    v92 = 0x8000;
                } else {
                    memcpy(v90, u"None", (int64_t)v91 << 1) /* likely */;
                    v92 = 0x8000;
                }
            } else {
                v93 = v1;
                for (;;) {
                    v94 = (struct s_1403ab930_0 *)v93->f0x40_64;
                    if (v94 == NULL) break;
                    v93 = v94;
                }
                if (v93->f0x38_32 != -1) {
                    local_d8 = 0;
                    *(uint64_u *)local_d0 = 0;
                    shadow_1 = 0x20000;
                    sub_1403c4d90((void *)v93 + 72, &local_d8);
                    v92 = 0x18000;
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 16;
                    *(uint32_u *)&local_d0[4] = 16;
                    v95 = sub_140324c10(0, 32, 8) /* likely */;
                    local_d8 = v95;
                    v96 = *(uint32_u *)local_d0;
                    if (v96 == 0) {
                        v92 = 0x18000;
                    } else {
                        memcpy(v95, u"<uninitialized>", (int64_t)v96 << 1) /* likely */;
                        v92 = 0x18000;
                    }
                }
            }
            sub_1402d3f90(a3, &local_d8);
            *(uint64_u *)local_d0 = 0;
            v97 = local_d8;
            if (v97 != 0) {
                sub_140324820(v97) /* likely */;
            }
            local_c8 = 0;
            *(uint64_u *)local_c0 = 0;
            if (v65) {
                v98 = v1;
            } else {
                v98 = v1;
                for (;;) {
                    v99 = (struct s_1403ab930_0 *)v98->f0x40_64;
                    if (v99 == NULL) break;
                    v98 = v99;
                }
            }
            sub_1403ad810(v1, v98, &local_c8);
            v100 = *(uint32_u *)local_c0;
            v101 = (int32_t)-(int32_t)(v100 != 0) + 2;
            local_50 = v101;
            local_4c = v100 == 0 ? v100 : v100 - 1;
            local_b8 = 0;
            local_ac = 0;
            v102 = v101 + v100;
            local_b0 = 0;
            if (v102 == 0) {
                v103 = v100;
                v104 = NULL;
                v105 = 0;
                v106 = 0;
                v107 = NULL;
            } else {
                local_ac = v102;
                if (v102 < 1) {
                    v103 = v100;
                    v104 = NULL;
                    v105 = v102;
                    v106 = v102;
                    v107 = NULL;
                } else {
                    v104 = (void *)sub_140324c10(0, (uint32_t)(v102 << 1), 8) /* likely */;
                    local_b8 = (uint64_t)v104;
                    v103 = *(uint32_u *)local_c0;
                    v105 = v102;
                    v106 = v102;
                    v107 = v104;
                }
            }
            if ((uint32_t)v103 == 0) {
                v108 = 0;
            } else {
                shadow_1 = v103;
                local_b0 = v103;
                if ((int32_t)v103 <= v105) {
                    v109 = v103;
                } else {
                    v110 = sub_1402d7bd0(v103, v106, 2);
                    local_ac = v110;
                    if (v104 != NULL || (int32_t)v110 >= 1) {
                        v104 = (void *)sub_140324c10(v104, (uint32_t)(v110 << 1), 8) /* likely */;
                        local_b8 = (uint64_t)v104;
                        v107 = v104;
                    } else {
                        v104 = NULL;
                    }
                    v109 = shadow_1;
                    v106 = v110;
                }
                memcpy(v104, local_c8, (int64_t)v109 << 1) /* likely */;
                v108 = shadow_1;
            }
            v111 = local_50 + v108;
            local_b0 = v111;
            if (v111 > (int32_t)v106) {
                v112 = sub_1402d7bd0((uint32_t)v111, v106, 2);
                v106 = v112;
                local_ac = v112;
                if (v104 != NULL || (int32_t)v112 >= 1) {
                    v107 = (void *)sub_140324c10(v104, (uint32_t)(v112 << 1), 8) /* likely */;
                }
            }
            *(uint32_u *)(v107 + ((int64_t)(int32_t)local_4c << 1)) = 32;
            local_b8 = (uint64_t)v107;
            local_b0 = v111;
            local_ac = v106;
            if (v2->f0x38_32 != -1) {
                local_d8 = 0;
                *(uint64_u *)local_d0 = 0;
                shadow_1 = v92 | 0x240000;
                sub_1403c4d90((void *)v2 + 72, &local_d8);
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 16;
                *(uint32_u *)&local_d0[4] = 16;
                v113 = sub_140324c10(0, 32, 8) /* likely */;
                local_d8 = v113;
                v114 = *(uint32_u *)local_d0;
                if (v114 != 0) {
                    memcpy(v113, u"<uninitialized>", (int64_t)v114 << 1) /* likely */;
                }
            }
            v115 = (struct s_1402d3f90_1 *)sub_1402d4220(&local_b8, &local_60, &local_d8);
            sub_1402d3f90(shadow_3, v115);
            local_58 = 0;
            v116 = local_60;
            if (v116 != 0) {
                sub_140324820(v116) /* likely */;
                local_60 = 0;
            }
            *(uint64_u *)local_d0 = 0;
            v117 = local_d8;
            if (v117 != 0) {
                sub_140324820(v117) /* likely */;
                local_d8 = 0;
            }
            if (v107 != NULL) {
                sub_140324820(v107) /* likely */;
            }
            *(uint64_u *)local_c0 = 0;
            v118 = local_c8;
            if (v118 != 0) {
                sub_140324820(v118) /* likely */;
            }
            return local_68;
        }
        v119 = v2;
        for (;;) {
            v120 = (struct s_1403ab930_32 *)v119->f0x40_64;
            if (v120 == NULL) break;
            v119 = v120;
        }
        if (v119->f0x38_32 != -1) {
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            shadow_1 = 2048;
            sub_1403c4d90((void *)v119 + 72, &local_88);
            v121 = local_88;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v121 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v121;
            v122 = *(uint32_u *)local_80;
            if (v122 != 0) {
                memcpy(v121, u"<uninitialized>", (int64_t)v122 << 1) /* likely */;
                v121 = local_88;
            }
        }
        if ((void *)a3 != &local_88) {
            v123 = a3->f0x0_64;
            if (v123 != 0) {
                sub_140324820(v123) /* likely */;
                v121 = local_88;
            }
            a3->f0x0_64 = v121;
            local_88 = 0;
            a3->f0x8_32 = *(uint32_u *)local_80;
            a3->f0xc_32 = *(uint32_u *)&local_80[4];
            v121 = 0;
        }
        *(uint64_u *)local_80 = 0;
        if (v121 != 0) {
            sub_140324820(v121) /* likely */;
        }
        if (v2->f0x38_32 != -1) {
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            shadow_1 = 1792;
            sub_1403c4d90((void *)v2 + 72, &local_78);
            v124 = local_78;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v124 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v124;
            v125 = *(uint32_u *)local_70;
            if (v125 != 0) {
                memcpy(v124, u"<uninitialized>", (int64_t)v125 << 1) /* likely */;
                v124 = local_78;
            }
        }
        if ((void *)a4 != &local_78) {
            v126 = a4->f0x0_64;
            if (v126 != 0) {
                sub_140324820(v126) /* likely */;
                v124 = local_78;
            }
            a4->f0x0_64 = v124;
            local_78 = 0;
            a4->f0x8_32 = *(uint32_u *)local_70;
            a4->f0xc_32 = *(uint32_u *)&local_70[4];
            v124 = 0;
        }
        *(uint64_u *)local_70 = 0;
        if (v124 != 0) {
            sub_140324820(v124) /* likely */;
        }
        v127 = (struct s_1403ab930_35 *)a5;
        v128 = v127->f0x0_64;
        if (v128 == (uint64_t)&g_141b6d9dc) {
            return local_68;
        }
        v127->f0x8_64 = 0;
        if (v128 == 0) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(v128, 0, 8) /* likely */;
            v127->f0x0_64 = v15;
        }
        v129 = v127->f0x8_32;
        if (v129 == 0) {
            return local_68;
        }
        v17 = v129;
        v18 = (uint64_t)&g_141b6d9dc;
    }
    memcpy(v15, v18, v17 << 1) /* likely */;
    return local_68;
}
