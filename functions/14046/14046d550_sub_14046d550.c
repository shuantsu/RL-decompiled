/* sub_14046d550 @ 0x14046d550
 * 2630 bytes, 122 blocks, 643 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046d5ea (indirect)
 *   0x14046d627 sub_1402d86e0
 *   0x14046d6c5 sub_1402d7bd0
 *   0x14046d6ec sub_140324c10
 *   0x14046d737 sub_1403c4d50
 *   0x14046d752 sub_1406d7350
 *   0x14046d769 sub_140324820
 *   0x14046d785 sub_140324820
 *   0x14046d79e sub_1402d86e0
 *   0x14046d7d4 sub_1402d6180
 *   0x14046d7e6 sub_140324820
 *   0x14046d7f3 sub_140468890
 *   0x14046d869 (indirect)
 *   0x14046d8a7 sub_1402d86e0
 *   0x14046d952 sub_1402d7bd0
 *   0x14046d979 sub_140324c10
 *   0x14046d9c4 sub_1403c4d50
 *   0x14046d9e2 sub_1406d7350
 *   0x14046d9f9 sub_140324820
 *   0x14046da15 sub_140324820
 *   0x14046da2e sub_1402d86e0
 *   0x14046da64 sub_1402d6180
 *   0x14046da76 sub_140324820
 *   0x14046da83 sub_140468890
 *   0x14046daf9 (indirect)
 *   0x14046db37 sub_1402d86e0
 *   0x14046dbe2 sub_1402d7bd0
 *   0x14046dc09 sub_140324c10
 *   0x14046dc54 sub_1403c4d50
 *   0x14046dc72 sub_1406d7350
 *   0x14046dc89 sub_140324820
 *   0x14046dca5 sub_140324820
 *   0x14046dcbe sub_1402d86e0
 *   0x14046dcf4 sub_1402d6180
 *   0x14046dd06 sub_140324820
 *   0x14046dd13 sub_140468890
 *   0x14046dd4a sub_1402d2a20
 *   0x14046dd8b (indirect)
 *   0x14046dd9a sub_140312ab0
 *   0x14046de42 sub_1402d7bd0
 *   0x14046de69 sub_140324c10
 *   0x14046deb8 sub_1403c4d50
 *   0x14046ded6 sub_1406d7350
 *   0x14046deed sub_140324820
 *   0x14046df09 sub_140324820
 *   0x14046df22 sub_1402d86e0
 *   0x14046df4b sub_1402d6180
 *   0x14046df5d sub_140324820
 *   0x14046df6a sub_140468890
 *   0x14046df76 __security_check_cookie
 * structure: 55 ifs, 0 switches, 12 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b952e8 u"Package"
 *   0x141b952f8 u"MapName"
 *   0x141b95310 u"Engine.PackagesToFullyLoadForDLC"
 *   0x141b95358 u"Package"
 *   0x141b95368 u"GameType_PreLoadClass"
 *   0x141b953a0 u"Engine.PackagesToFullyLoadForDLC"
 *   0x141b953e8 u"Package"
 *   0x141b953f8 u"GameType_PostLoadClass"
 *   0x141b95430 u"Engine.PackagesToFullyLoadForDLC"
 *   0x141b95478 u"Package"
 *   0x141b95488 u"LoadForAllGameTypes"
 *   0x141b954b0 u"Engine.PackagesToFullyLoadForDLC"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 * interface:
 *   signature: void sub_14046d550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bc90_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14046d550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_1) == 12, "");

struct s_14046d550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1406d7350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_32) == 264, "");

struct s_14046d550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_33) == 28, "");

struct s_1406d7350_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14046d550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_34) == 12, "");

struct s_14046d550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_35) == 56, "");

struct s_14046d550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1406d7350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_36) == 264, "");

struct s_14046d550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_37) == 28, "");

struct s_14046d550_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_38) == 12, "");

struct s_14046d550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_39) == 56, "");

struct s_14046d550_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1406d7350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_40) == 264, "");

struct s_14046d550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_41) == 28, "");

struct s_14046d550_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_42) == 12, "");

struct s_14046d550_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_43) == 56, "");

struct s_14046d550_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_44) == 28, "");

struct s_14046d550_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1406d7350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_45) == 264, "");

struct s_14046d550_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046d550_46) == 56, "");

// 0x14046d550 sub_14046d550 (2630 bytes)
// likely: that there is no result (heuristic)
void sub_14046d550(void *a1, struct s_14046d550_1 *a2)
{
    uint64_t v1, v4, v6, v8, v9, v14, v19, v22, v23, v26, v27, v30, v32, v34, v35, v40, v45, v48, v49,
        v52, v53, v56, v58, v60, v61, v66, v71, v74, v75, v78, v79, v82, v85, v86, v91, v96, v99, v100,
        v102;
    void *v2, *v7, *v10, *v13, *v15, *v28, *v33, *v36, *v39, *v41, *v54, *v59, *v62, *v65, *v67, *v80,
        *v83, *v84, *v87, *v90, *v92;
    int32_t v3, v12, v16, v17, v20, v29, v38, v42, v43, v46, v55, v64, v68, v69, v72, v81, v89, v93, v94,
        v97;
    struct s_14046d550_32 *v5;
    int64_t v11, v37, v63, v88;
    uint32_t v18, v44, v70, v95;
    struct s_1406d7350_0 *v21;
    struct s_14046d550_34 *v24;
    struct s_14046d550_35 *v25;
    struct s_14046d550_36 *v31;
    struct s_1406d7350_0 *v47;
    struct s_14046d550_38 *v50;
    struct s_14046d550_39 *v51;
    struct s_14046d550_40 *v57;
    struct s_1406d7350_0 *v73;
    struct s_14046d550_42 *v76;
    struct s_14046d550_43 *v77;
    struct s_1406d7350_0 *v98;
    struct s_14046d550_46 *v101;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    local_b0 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    local_118 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v2 = *(ptr_u *)&g_1423b0d78;
    VCALL(v2, 6)(v2, u"Engine.PackagesToFullyLoadForDLC", u"MapName", u"Package", &local_a8, v1, &local_a8) /* likely */;
    local_108 = (uint64_t)&local_a8;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)local_98;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (*(uint32_u *)local_80 == 0) {
        v3 = 0;
        v4 = (uint64_t)&local_a8;
    } else {
        sub_1402d86e0(&local_100);
        v3 = local_ec;
        v4 = local_108;
    }
    local_e0 = (uint64_t)&local_a8;
    local_d8 = (uint64_t)&local_a8;
    *(uint64_u *)local_d0 = 0;
    v5 = (struct s_14046d550_32 *)local_b8;
    for (;;) {
        if (v3 < 0 || v3 >= *(int32_u *)(local_f8 + 24)) break;
        local_118 = 0;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)&local_110[4] = 0;
        v6 = (int64_t)v3 << 5;
        v7 = *(ptr_u *)v4;
        if (*(int32_u *)(v7 + v6 + 16) >= 1) {
            v8 = 0;
            v9 = 0;
            v10 = NULL;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v7 + v6 + 8);
                if ((int32_t)v8 >= 1) {
                    v14 = *(uint64_u *)(v13 + v9);
                    v15 = v10;
                    v16 = 0;
                    do {
                        if (*(uint64_u *)v15 == v14) goto continue_b18;
                        v17 = v16 + 1;
                        v15 = v15 + 8;
                        v16 = v17;
                    } while (v16 < (int32_t)v8);
                }
                v18 = v8 + 1;
                *(uint32_u *)local_110 = v18;
                if ((int32_t)v18 > (int32_t)v11) {
                    v19 = sub_1402d7bd0(v18, v11, 8);
                    *(uint32_u *)&local_110[4] = v19;
                    v10 = (void *)local_118;
                    if (v10 != NULL || (int32_t)v19 >= 1) {
                        v10 = (void *)sub_140324c10(v10, (uint32_t)(v19 << 3), 8) /* likely */;
                        local_118 = (uint64_t)v10;
                    }
                }
                *(uint64_u *)(v10 + ((int64_t)(int32_t)v8 << 3)) = *(uint64_u *)(v13 + v9);
                v8 = *(uint32_u *)local_110;
                v10 = (void *)local_118;
                v11 = *(uint32_u *)&local_110[4];
            continue_b18:
                v20 = v12 + 1;
                v7 = *(ptr_u *)v4;
                v9 = v9 + 8;
                v12 = v20;
            } while (v12 < *(int32_u *)(v7 + v6 + 16));
        }
        v21 = (struct s_1406d7350_0 *)v5->f0x100_64;
        sub_1406d7350(v21, 0, sub_1403c4d50(v7 + v6, &local_c8), &local_118, 1);
        local_c0 = 0;
        v22 = local_c8;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v23 = local_118;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_118 = 0;
        }
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
        v3 = local_ec;
        v4 = local_108;
    }
    v24 = (struct s_14046d550_34 *)local_b0;
    if (*(uint32_u *)local_d0 != 0 && *(uint32_u *)&local_d0[4] != 0) {
        v25 = (struct s_14046d550_35 *)local_d8;
        sub_1402d6180(v25, v25->f0x8_32 - v25->f0x34_32, 1);
    }
    local_60 = 0;
    v26 = local_68;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_68 = 0;
    }
    sub_140468890(&local_a8);
    if (v24->f0x8_32 == 0) {
        v27 = (uint64_t)&g_141a682c0;
    } else {
        v27 = v24->f0x0_64;
    }
    local_118 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v28 = *(ptr_u *)&g_1423b0d78;
    VCALL(v28, 6)(v28, u"Engine.PackagesToFullyLoadForDLC", u"GameType_PreLoadClass", u"Package", &local_a8, v27, &local_a8) /* likely */;
    local_108 = (uint64_t)&local_a8;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)local_98;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (*(uint32_u *)local_80 == 0) {
        v29 = 0;
        v30 = (uint64_t)&local_a8;
    } else {
        sub_1402d86e0(&local_100);
        v29 = local_ec;
        v30 = local_108;
    }
    local_e0 = (uint64_t)&local_a8;
    local_d8 = (uint64_t)&local_a8;
    *(uint64_u *)local_d0 = 0;
    v31 = (struct s_14046d550_36 *)local_b8;
    for (;;) {
        if (v29 < 0 || v29 >= *(int32_u *)(local_f8 + 24)) break;
        local_118 = 0;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)&local_110[4] = 0;
        v32 = (int64_t)v29 << 5;
        v33 = *(ptr_u *)v30;
        if (*(int32_u *)(v33 + v32 + 16) >= 1) {
            v34 = 0;
            v35 = 0;
            v36 = NULL;
            v37 = 0;
            v38 = 0;
            do {
                v39 = *(ptr_u *)(v33 + v32 + 8);
                if ((int32_t)v34 >= 1) {
                    v40 = *(uint64_u *)(v39 + v35);
                    v41 = v36;
                    v42 = 0;
                    do {
                        if (*(uint64_u *)v41 == v40) goto continue_b49;
                        v43 = v42 + 1;
                        v41 = v41 + 8;
                        v42 = v43;
                    } while (v42 < (int32_t)v34);
                }
                v44 = v34 + 1;
                *(uint32_u *)local_110 = v44;
                if ((int32_t)v44 > (int32_t)v37) {
                    v45 = sub_1402d7bd0(v44, v37, 8);
                    *(uint32_u *)&local_110[4] = v45;
                    v36 = (void *)local_118;
                    if (v36 != NULL || (int32_t)v45 >= 1) {
                        v36 = (void *)sub_140324c10(v36, (uint32_t)(v45 << 3), 8) /* likely */;
                        local_118 = (uint64_t)v36;
                    }
                }
                *(uint64_u *)(v36 + ((int64_t)(int32_t)v34 << 3)) = *(uint64_u *)(v39 + v35);
                v34 = *(uint32_u *)local_110;
                v36 = (void *)local_118;
                v37 = *(uint32_u *)&local_110[4];
            continue_b49:
                v46 = v38 + 1;
                v33 = *(ptr_u *)v30;
                v35 = v35 + 8;
                v38 = v46;
            } while (v38 < *(int32_u *)(v33 + v32 + 16));
        }
        v47 = (struct s_1406d7350_0 *)v31->f0x100_64;
        sub_1406d7350(v47, 1, sub_1403c4d50(v33 + v32, &local_c8), &local_118, 1);
        local_c0 = 0;
        v48 = local_c8;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v49 = local_118;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
            local_118 = 0;
        }
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
        v29 = local_ec;
        v30 = local_108;
    }
    v50 = (struct s_14046d550_38 *)local_b0;
    if (*(uint32_u *)local_d0 != 0 && *(uint32_u *)&local_d0[4] != 0) {
        v51 = (struct s_14046d550_39 *)local_d8;
        sub_1402d6180(v51, v51->f0x8_32 - v51->f0x34_32, 1);
    }
    local_60 = 0;
    v52 = local_68;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
        local_68 = 0;
    }
    sub_140468890(&local_a8);
    if (v50->f0x8_32 == 0) {
        v53 = (uint64_t)&g_141a682c0;
    } else {
        v53 = v50->f0x0_64;
    }
    local_118 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v54 = *(ptr_u *)&g_1423b0d78;
    VCALL(v54, 6)(v54, u"Engine.PackagesToFullyLoadForDLC", u"GameType_PostLoadClass", u"Package", &local_a8, v53, &local_a8) /* likely */;
    local_108 = (uint64_t)&local_a8;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)local_98;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (*(uint32_u *)local_80 == 0) {
        v55 = 0;
        v56 = (uint64_t)&local_a8;
    } else {
        sub_1402d86e0(&local_100);
        v55 = local_ec;
        v56 = local_108;
    }
    local_e0 = (uint64_t)&local_a8;
    local_d8 = (uint64_t)&local_a8;
    *(uint64_u *)local_d0 = 0;
    v57 = (struct s_14046d550_40 *)local_b8;
    for (;;) {
        if (v55 < 0 || v55 >= *(int32_u *)(local_f8 + 24)) break;
        local_118 = 0;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)&local_110[4] = 0;
        v58 = (int64_t)v55 << 5;
        v59 = *(ptr_u *)v56;
        if (*(int32_u *)(v59 + v58 + 16) >= 1) {
            v60 = 0;
            v61 = 0;
            v62 = NULL;
            v63 = 0;
            v64 = 0;
            do {
                v65 = *(ptr_u *)(v59 + v58 + 8);
                if ((int32_t)v60 >= 1) {
                    v66 = *(uint64_u *)(v65 + v61);
                    v67 = v62;
                    v68 = 0;
                    do {
                        if (*(uint64_u *)v67 == v66) goto continue_b80;
                        v69 = v68 + 1;
                        v67 = v67 + 8;
                        v68 = v69;
                    } while (v68 < (int32_t)v60);
                }
                v70 = v60 + 1;
                *(uint32_u *)local_110 = v70;
                if ((int32_t)v70 > (int32_t)v63) {
                    v71 = sub_1402d7bd0(v70, v63, 8);
                    *(uint32_u *)&local_110[4] = v71;
                    v62 = (void *)local_118;
                    if (v62 != NULL || (int32_t)v71 >= 1) {
                        v62 = (void *)sub_140324c10(v62, (uint32_t)(v71 << 3), 8) /* likely */;
                        local_118 = (uint64_t)v62;
                    }
                }
                *(uint64_u *)(v62 + ((int64_t)(int32_t)v60 << 3)) = *(uint64_u *)(v65 + v61);
                v60 = *(uint32_u *)local_110;
                v62 = (void *)local_118;
                v63 = *(uint32_u *)&local_110[4];
            continue_b80:
                v72 = v64 + 1;
                v59 = *(ptr_u *)v56;
                v61 = v61 + 8;
                v64 = v72;
            } while (v64 < *(int32_u *)(v59 + v58 + 16));
        }
        v73 = (struct s_1406d7350_0 *)v57->f0x100_64;
        sub_1406d7350(v73, 2, sub_1403c4d50(v59 + v58, &local_c8), &local_118, 1);
        local_c0 = 0;
        v74 = local_c8;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v75 = local_118;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            local_118 = 0;
        }
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
        v55 = local_ec;
        v56 = local_108;
    }
    v76 = (struct s_14046d550_42 *)local_b0;
    if (*(uint32_u *)local_d0 != 0 && *(uint32_u *)&local_d0[4] != 0) {
        v77 = (struct s_14046d550_43 *)local_d8;
        sub_1402d6180(v77, v77->f0x8_32 - v77->f0x34_32, 1);
    }
    local_60 = 0;
    v78 = local_68;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
        local_68 = 0;
    }
    sub_140468890(&local_a8);
    if (v76->f0x8_32 == 0) {
        v79 = (uint64_t)&g_141a682c0;
    } else {
        v79 = v76->f0x0_64;
    }
    local_118 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    sub_1402d2a20(local_98, 0, 0);
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v80 = *(ptr_u *)&g_1423b0d78;
    VCALL(v80, 6)(v80, u"Engine.PackagesToFullyLoadForDLC", u"LoadForAllGameTypes", u"Package", &local_a8, v79) /* likely */;
    sub_140312ab0(&local_108, &local_a8, 0);
    local_e0 = (uint64_t)&local_a8;
    local_d8 = (uint64_t)&local_a8;
    *(uint64_u *)local_d0 = 0;
    for (;;) {
        v81 = local_ec;
        if (v81 < 0 || v81 >= *(int32_u *)(local_f8 + 24)) break;
        local_118 = 0;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)&local_110[4] = 0;
        v82 = (int64_t)v81 << 5;
        v83 = (void *)local_108;
        v84 = *(ptr_u *)v83;
        if (*(int32_u *)(v84 + v82 + 16) >= 1) {
            v85 = 0;
            v86 = 0;
            v87 = NULL;
            v88 = 0;
            v89 = 0;
            do {
                v90 = *(ptr_u *)(v84 + v82 + 8);
                if ((int32_t)v85 >= 1) {
                    v91 = *(uint64_u *)(v90 + v86);
                    v92 = v87;
                    v93 = 0;
                    do {
                        if (*(uint64_u *)v92 == v91) goto continue_b109;
                        v94 = v93 + 1;
                        v92 = v92 + 8;
                        v93 = v94;
                    } while (v93 < (int32_t)v85);
                }
                v95 = v85 + 1;
                *(uint32_u *)local_110 = v95;
                if ((int32_t)v95 > (int32_t)v88) {
                    v96 = sub_1402d7bd0(v95, v88, 8);
                    *(uint32_u *)&local_110[4] = v96;
                    v87 = (void *)local_118;
                    if (v87 != NULL || (int32_t)v96 >= 1) {
                        v87 = (void *)sub_140324c10(v87, (uint32_t)(v96 << 3), 8) /* likely */;
                        local_118 = (uint64_t)v87;
                    }
                }
                *(uint64_u *)(v87 + ((int64_t)(int32_t)v85 << 3)) = *(uint64_u *)(v90 + v86);
                v85 = *(uint32_u *)local_110;
                v87 = (void *)local_118;
                v88 = *(uint32_u *)&local_110[4];
            continue_b109:
                v97 = v89 + 1;
                v84 = *(ptr_u *)v83;
                v86 = v86 + 8;
                v89 = v97;
            } while (v89 < *(int32_u *)(v84 + v82 + 16));
        }
        v98 = *(ptr_u *)(local_b8 + 256);
        sub_1406d7350(v98, 2, sub_1403c4d50(v84 + v82, &local_c8), &local_118, 1);
        local_c0 = 0;
        v99 = local_c8;
        if (v99 != 0) {
            sub_140324820(v99) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v100 = local_118;
        if (v100 != 0) {
            sub_140324820(v100) /* likely */;
            local_118 = 0;
        }
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
    }
    if (*(uint32_u *)local_d0 != 0 && *(uint32_u *)&local_d0[4] != 0) {
        v101 = (struct s_14046d550_46 *)local_d8;
        sub_1402d6180(v101, v101->f0x8_32 - v101->f0x34_32, 1);
    }
    local_60 = 0;
    v102 = local_68;
    if (v102 != 0) {
        sub_140324820(v102) /* likely */;
        local_68 = 0;
    }
    sub_140468890(&local_a8);
    return;
}
