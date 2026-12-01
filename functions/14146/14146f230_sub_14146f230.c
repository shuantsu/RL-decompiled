/* sub_14146f230 @ 0x14146f230
 * 2383 bytes, 71 blocks, 541 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146f2dc (indirect)
 *   0x14146f2e5 (indirect)
 *   0x14146f309 sub_141374610
 *   0x14146f367 (indirect)
 *   0x14146f38b sub_1413cc0b0
 *   0x14146f466 sub_1413c5580
 *   0x14146f47a (indirect)
 *   0x14146f492 (indirect)
 *   0x14146f4a6 sub_1413742b0
 *   0x14146f4b2 sub_1413742b0
 *   0x14146f505 sub_14146a3b0
 *   0x14146f523 sub_14146ac00
 *   0x14146f552 sub_141493ec0
 *   0x14146f569 sub_1414527f0
 *   0x14146f574 (indirect)
 *   0x14146f584 sub_14137a070
 *   0x14146f5a4 (indirect)
 *   0x14146f5ac sub_1413f0ff0
 *   0x14146f5b5 sub_1413b1650
 *   0x14146f5c2 sub_1413987a0
 *   0x14146f5d3 sub_141379ed0
 *   0x14146f5e5 sub_1413979f0
 *   0x14146f611 (indirect)
 *   0x14146f642 (indirect)
 *   0x14146f65c sub_1413742b0
 *   0x14146f66b sub_1413742b0
 *   0x14146f6c1 sub_14146a3b0
 *   0x14146f6d3 (indirect)
 *   0x14146f719 sub_14146ac00
 *   0x14146f751 sub_141493f80
 *   0x14146f766 sub_14146c3f0
 *   0x14146f773 sub_141469450
 *   0x14146f786 (indirect)
 *   0x14146f78e sub_1413f0ff0
 *   0x14146f79a sub_1413b1650
 *   0x14146f7bd sub_141452de0
 *   0x14146f7d2 sub_141455670
 *   0x14146f7e6 sub_141455420
 *   0x14146f80a sub_1414947d0
 *   0x14146f81b sub_141379dd0
 *   0x14146f827 sub_141379dd0
 *   0x14146f82f sub_14135f700
 *   0x14146f858 (indirect)
 *   0x14146f86c sub_1413742b0
 *   0x14146f878 sub_1413742b0
 *   0x14146f8b7 sub_14146a3b0
 *   0x14146f8c9 (indirect)
 *   0x14146f8ef (indirect)
 *   0x14146f8f8 (indirect)
 *   0x14146f93d sub_141493ec0
 *   0x14146f952 sub_14146c3f0
 *   0x14146f95f sub_141469450
 *   0x14146f972 (indirect)
 *   0x14146f979 sub_1413f0ff0
 *   0x14146f987 sub_14135f700
 *   0x14146f995 sub_14135f720
 *   0x14146f9b9 (indirect)
 *   0x14146f9dd (indirect)
 *   0x14146f9ef sub_1414947a0
 *   0x14146fa12 (indirect)
 *   0x14146fa24 sub_141452550
 *   0x14146fa3a sub_1405b0510
 *   0x14146fa58 sub_1414985b0
 *   0x14146fa70 (indirect)
 *   0x14146fa79 (indirect)
 *   0x14146fa97 sub_141468bf0
 *   0x14146fad5 sub_14146d4c0
 *   0x14146fafa (indirect)
 *   0x14146fb03 (indirect)
 *   0x14146fb23 (indirect)
 *   0x14146fb2c (indirect)
 *   0x14146fb35 sub_1413cc2a0
 *   0x14146fb3d sub_14147aae0
 *   0x14146fb4f sub_1413cc2a0
 *   0x14146fb57 sub_14147aae0
 *   0x14146fb68 __security_check_cookie
 * structure: 37 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14200c368 g_14200c368 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14146f230(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146f230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14146f230_32 * */
            uint8_t _pad_0x28[69];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[26];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[87];
            uint64_t f0xe0_64; /* struct class_3962 * */
            uint8_t _pad_0xe8[20];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint64_t f0x108_64; /* struct s_14146f230_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[254];
            uint8_t f0xfe_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_0) == 272, "");

struct s_14146f230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146f230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_32) == 24, "");

struct s_14146f230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_33) == 24, "");

struct s_14146f230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_34) == 8, "");

struct s_14146f230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_35) == 28, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xd8_64 */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

struct s_141455670_1; /* likely: accessed elsewhere (types.h) */

struct s_141455420_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_14146f230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_36) == 80, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146f230 sub_14146f230 (2383 bytes)
// likely: the result (heuristic)
int8_t sub_14146f230(struct s_14146f230_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v5, v6, v8, v17, v23, v25, v26, v27, v42, v60, v65, v68;
    uint64_t v2, v4, v16, v21, v24, v28, v30, v32, v35, v36, v37, v40, v43, v46, v59;
    void *v3, *v9, *v10, *v13, *v14, *v20, *v29, *v31, *v38, *v39, *v41, *v44, *v45, *v47, *v50, *v51,
        *v53, *v54, *v55, *v57, *v61, *v62, *v64, *v66, *v67, *v69, *v70;
    bool v7, v11;
    uint16_t v12, v33;
    struct s_14146f230_34 *v15;
    struct s_14146f230_35 *v18;
    uint32_t v19, v52, v56;
    struct class_142016588 *v22, *v34;
    struct s_14135f700_0 *v48;
    struct s_14135f720_0 *v49;
    struct class_142016660 *v58;
    struct s_14146f230_36 *v63;
    uint8_t local_a78;
    uint8_t local_a77;
    uint8_t local_a76;
    uint8_t local_a75;
    uint64_t local_a70;
    uint8_t local_a68[8];
    uint32_t local_a60;
    uint64_t local_a58;
    uint64_t local_a50;
    uint32_t local_a48;
    uint32_t local_a40;
    uint64_t local_a38;
    uint64_t local_a30;
    uint32_t local_a28;
    uint32_t local_a20;
    uint64_t local_a18;
    uint64_t local_a10;
    uint32_t local_a08;
    uint64_t local_a00;
    uint64_t local_9f8;
    uint64_t local_9f0;
    uint64_t local_9e8;
    uint64_t local_9e0;
    uint64_t local_9d8;
    uint64_t local_9d0;
    uint64_t local_9c8;
    uint64_t local_9c0;
    uint32_t local_9b8;
    uint64_t local_9b0;
    uint64_t local_9a0;
    uint64_t local_990;
    uint64_t local_988;
    uint32_t local_980;
    uint32_t local_97c;
    uint8_t local_978;
    uint16_t local_976;
    uint32_t local_968;
    uint8_t local_960[16];
    uint8_t local_950[16];
    uint64_t local_940;
    uint64_t local_938;
    uint32_t local_930;
    uint32_t local_92c;
    uint8_t local_928;
    uint16_t local_926;
    uint32_t local_918;
    uint8_t local_910[16];
    uint8_t local_900[16];
    uint64_t local_8f0;
    uint64_t local_8e8;
    uint32_t local_8e0;
    uint32_t local_8dc;
    uint8_t local_8d8;
    uint16_t local_8d6;
    uint64_t local_8c8;
    uint64_t local_8c0;
    uint64_t local_8b8;
    uint8_t local_8b0;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint8_t local_898[1024];
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[1024];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_a78 = a3;
    v1 = a3;
    *(uint32_u *)local_a68 = 0;
    v2 = a1->f0x100_64 & 0xfffffffffffffffc;
    local_a75 = a4;
    v3 = (void *)(v2 + 12);
    v4 = (uint64_t)a2 - (uint64_t)v3;
    do {
        v5 = *(uint8_t *)v3;
        v6 = *(uint8_t *)(v3 + v4);
        v7 = v5 != v6;
        if (v7) break;
        v3 = v3 + 1;
    } while (v6 != 0);
    if (!v7) {
        if ((a1->f0xfe_8 & 1) == 0) {
            return 0;
        }
    }
    a1->f0xfc_32 = a1->f0xfc_32 & 0xfffeffff;
    v8 = a1->f0x6d_8;
    if (v8 != 0) {
        v9 = (void *)a1 + ((uint64_t)v8 << 2);
        v10 = (void *)VCALL(v9, 4)(v9, v5 - (uint32_t)v6, v4) /* likely */;
        if ((uint8_t)VCALL(v10, 23)(v10) /* likely */ != 0) {
            a1->f0xfc_32 = a1->f0xfc_32 | 2;
            local_a78 = 1;
            v1 = 1;
        }
    }
    sub_141374610((void *)a1 + 256, a2);
    v11 = v1 == 0;
    if (v11) {
        a1->f0xfc_32 = a1->f0xfc_32 & 0xffffefff;
    } else {
        a1->f0xfc_32 = a1->f0xfc_32 | 0x1000;
    }
    v12 = a1->f0xfc_32;
    v13 = (void *)((a1->f0x100_64 & 0xfffffffffffffffc) + 12);
    local_a77 = 0;
    if (((uint8_t)(v12 >> 3) & 1) == 0) {
        v14 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
        v15 = (struct s_14146f230_34 *)VCALL(v14, 3)(v14, 1) /* likely */;
        if (v15 != NULL) {
            if (((a1->f0x88_8 >> 1) & 1) != 0) {
                v16 = (uint64_t)&g_141f45ceb;
                v17 = 0;
            } else {
                v16 = *(uint64_u *)*(uint64_u *)sub_1413cc0b0(a1, local_a68);
                v17 = 1;
            }
            local_8c8 = 0;
            local_8a8 = (uint64_t)local_898;
            local_498 = (uint64_t)local_488;
            local_88 = (uint64_t)local_898;
            local_78 = (uint64_t)local_898;
            local_68 = (uint64_t)local_488;
            local_58 = (uint64_t)local_488;
            local_8c0 = (uint64_t)&local_88;
            local_8b0 = 0;
            local_8a0 = 512;
            local_490 = 512;
            local_80 = 0;
            local_70 = 512;
            local_60 = 0;
            local_50 = 512;
            local_8b8 = v16;
            if ((v17 & 1) != 0) {
                v18 = *(ptr_u *)local_a68;
                v19 = v18->f0x18_32;
                v18->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v18);
                }
            }
            if (!v11) {
                if (((uint8_t)VCALL(v15, 1)(v15) /* likely */ & 1) == 0) {
                    v20 = *(ptr_u *)&g_14251f348;
                    v21 = VCALL(v20, 15)(v20, a1) /* likely */;
                    local_968 = 1;
                    sub_1413742b0(local_960, v21);
                    sub_1413742b0(local_950, v21);
                    local_940 = 0;
                    local_938 = 0;
                    local_930 = 0xff000000;
                    local_92c = 0;
                    local_928 = 0;
                    local_926 = 0;
                    local_a60 = 1;
                    local_a58 = 0;
                    local_a50 = 0;
                    local_a48 = 0;
                    sub_14146a3b0(a1, &local_968, &local_a60);
                    v22 = (struct class_142016588 *)a1->f0xe0_64;
                    v23 = (uint8_t)(a1->f0xfc_32 >> 4) & 1;
                    v24 = sub_14146ac00(a1);
                    sub_141493ec0(v22, v13, 0xffffffffffffffff, v23, 0, v24, &local_968, &local_a60);
                    sub_1414527f0(*(uint64_u *)(a1->f0xe0_64 + 16), &local_68);
                    if (((uint8_t)(VCALL(v15, 1)(v15) /* likely */ >> 1) & 1) != 0) {
                        sub_14137a070(&local_68);
                    }
                    local_8c8 = local_68;
                    VCALL(v15, 2)(v15, &local_8c8) /* likely */;
                    sub_1413f0ff0(&local_a60);
                    sub_1413b1650(&local_968);
                    goto L_b28;
                }
            }
            sub_141379ed0(&local_68, (int64_t)(int32_t)((uint32_t)sub_1413987a0(v13, 0xffffffffffffffff) + 1));
            sub_1413979f0(local_68, v13, 0xffffffffffffffff);
            local_8c8 = local_68;
            if (!v11) {
                local_8b0 = local_8b0 | 4;
            }
            VCALL(v15, 2)(v15, &local_8c8) /* likely */;
        L_b28:
            v25 = local_8b0;
            v26 = v25 & 1;
            local_a76 = v26;
            if (v26 == 0) {
                v27 = v26;
            } else {
                if ((v25 & 2) == 0) {
                    sub_141452de0(*(uint64_u *)(a1->f0xe0_64 + 16), &local_a70, &local_9c0, 0);
                    sub_141455670(*(uint64_u *)(a1->f0xe0_64 + 16), local_a70);
                    sub_141455420(*(uint64_u *)(a1->f0xe0_64 + 16), local_9c0);
                    v28 = local_88;
                    sub_1414947d0(a1->f0xe0_64, v28 != 0 ? v28 : (uint64_t)&g_14200c368, 0xffffffffffffffff);
                    v27 = v26;
                } else {
                    v29 = *(ptr_u *)&g_14251f348;
                    v30 = VCALL(v29, 15)(v29, a1) /* likely */;
                    local_918 = 1;
                    sub_1413742b0(local_910, v30);
                    sub_1413742b0(local_900, v30);
                    local_8f0 = 0;
                    local_8e8 = 0;
                    local_8e0 = 0xff000000;
                    local_8dc = 0;
                    local_8d8 = 0;
                    local_8d6 = 0;
                    local_a40 = 1;
                    local_a38 = 0;
                    local_a30 = 0;
                    local_a28 = 0;
                    sub_14146a3b0(a1, &local_918, &local_a40);
                    v31 = *(ptr_u *)&g_14251f348;
                    v32 = VCALL(v31, 15)(v31, a1) /* likely */;
                    v33 = a1->f0xfc_32;
                    v34 = (struct class_142016588 *)a1->f0xe0_64;
                    local_9e8 = v32;
                    v35 = local_88;
                    local_a00 = 0;
                    local_9f8 = 0;
                    local_9f0 = 0;
                    local_a70 = v35 != 0 ? v35 : (uint64_t)&g_14200c368;
                    v36 = sub_14146ac00(a1);
                    sub_141493f80(v34, local_a70, 0xffffffffffffffff, (uint8_t)(v33 >> 4) & 1, &local_a00, v36, &local_918, &local_a40);
                    v37 = local_9f8;
                    if (v37 != 0) {
                        sub_14146c3f0(a1, &local_a00);
                        v37 = local_9f8;
                    }
                    sub_141469450(local_a00, v37);
                    v38 = *(ptr_u *)&g_14251f348;
                    VCALL(v38, 12)(v38, local_a00) /* likely */;
                    sub_1413f0ff0(&local_a40);
                    sub_1413b1650(&local_918);
                    v27 = local_a76;
                }
                local_a77 = 1;
            }
            sub_141379dd0(&local_68);
            sub_141379dd0(&local_88);
            sub_14135f700(v15);
            if (v27 != 0) goto L_b51;
            v1 = local_a78;
        }
    }
    if (v1 == 0) {
        sub_1414947a0(a1->f0xe0_64, v13, 0xffffffffffffffff);
    } else {
        v39 = *(ptr_u *)&g_14251f348;
        v40 = VCALL(v39, 15)(v39, a1) /* likely */;
        local_9b8 = 1;
        sub_1413742b0(&local_9b0, v40);
        sub_1413742b0(&local_9a0, v40);
        local_990 = 0;
        local_988 = 0;
        local_980 = 0xff000000;
        local_97c = 0;
        local_978 = 0;
        local_976 = 0;
        local_a20 = 1;
        local_a18 = 0;
        local_a10 = 0;
        local_a08 = 0;
        sub_14146a3b0(a1, &local_9b8, &local_a20);
        v41 = *(ptr_u *)&g_14251f348;
        local_9c8 = VCALL(v41, 15)(v41, a1) /* likely */;
        v42 = a1->f0x6d_8;
        local_9e0 = 0;
        local_9d8 = 0;
        local_9d0 = 0;
        if (v42 == 0) {
            v43 = 0;
        } else {
            v44 = (void *)a1 + ((uint64_t)v42 << 2);
            v45 = (void *)VCALL(v44, 4)(v44) /* likely */;
            v43 = VCALL(v45, 22)(v45) /* likely */;
        }
        sub_141493ec0(a1->f0xe0_64, v13, 0xffffffffffffffff, (uint8_t)(a1->f0xfc_32 >> 4) & 1, &local_9e0, v43, &local_9b8, &local_a20);
        v46 = local_9d8;
        if (v46 != 0) {
            sub_14146c3f0(a1, &local_9e0);
            v46 = local_9d8;
        }
        sub_141469450(local_9e0, v46);
        v47 = *(ptr_u *)&g_14251f348;
        VCALL(v47, 12)(v47, local_9e0) /* likely */;
        sub_1413f0ff0(&local_a20);
        v48 = (struct s_14135f700_0 *)local_988;
        if (v48 != NULL) {
            sub_14135f700(v48);
        }
        v49 = (struct s_14135f720_0 *)local_990;
        if (v49 != NULL) {
            sub_14135f720(v49);
        }
        v50 = (void *)(local_9a0 & 0xfffffffffffffffc);
        v51 = v50 + 8;
        v52 = *(uint32_u *)v51;
        *(uint32_u *)v51 = v52 - 1;
        if (v52 == 1) {
            v53 = *(ptr_u *)&g_14251f348;
            VCALL(v53, 12)(v53, v50) /* likely */;
        }
        v54 = (void *)(local_9b0 & 0xfffffffffffffffc);
        v55 = v54 + 8;
        v56 = *(uint32_u *)v55;
        *(uint32_u *)v55 = v56 - 1;
        if (v56 == 1) {
            v57 = *(ptr_u *)&g_14251f348;
            VCALL(v57, 12)(v57, v54) /* likely */;
        }
    }
L_b51:
    v58 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v58 != NULL) {
        if ((uint8_t)v58->vt->vf2(v58) /* likely */ == 0) {
            v59 = sub_141452550(*(uint64_u *)(a1->f0xe0_64 + 16));
            if (sub_1405b0510(*(uint64_u *)(a1->f0xe0_64 + 216)) > v59) {
                sub_1414985b0(*(uint64_u *)(a1->f0xe0_64 + 216), v59, 0);
            }
        }
    }
    v60 = a1->f0x6d_8;
    if (v60 != 0) {
        v61 = (void *)a1 + ((uint64_t)v60 << 2);
        v62 = (void *)VCALL(v61, 4)(v61) /* likely */;
        if ((uint8_t)VCALL(v62, 23)(v62) /* likely */ != 0 && (*(uint8_t *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 64) & 1) != 0) {
            sub_141468bf0(a1);
            goto L_b61;
        }
    }
    v63 = (struct s_14146f230_36 *)a1->f0x108_64;
    if (v63 != NULL) {
        v63->f0x20_64 = 0;
        v63->f0x28_64 = 0;
        v63->f0x30_64 = 0;
        v63->f0x38_64 = 0;
        v63->f0x40_64 = 0;
        v63->f0x48_64 = 0;
        v64 = (void *)(a1->f0x108_64 + 8);
        sub_14146d4c0(v64, __noarg, 0);
    }
L_b61:
    if (local_a75 != 0) {
        v65 = a1->f0x6d_8;
        if (v65 != 0) {
            v66 = (void *)a1 + ((uint64_t)v65 << 2);
            v67 = (void *)VCALL(v66, 4)(v66) /* likely */;
            VCALL(v67, 32)(v67) /* likely */;
        }
    }
    if (local_a77 != 0) {
        v68 = a1->f0x6d_8;
        if (v68 != 0) {
            v69 = (void *)a1 + ((uint64_t)v68 << 2);
            v70 = (void *)VCALL(v69, 4)(v69) /* likely */;
            VCALL(v70, 24)(v70) /* likely */;
        }
        sub_14147aae0(sub_1413cc2a0(a1));
    }
    a1->f0xfc_32 = a1->f0xfc_32 | 0x2000;
    sub_14147aae0(sub_1413cc2a0(a1));
    return 1;
}
