/* sub_1415f0130 @ 0x1415f0130
 * 1297 bytes, 78 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f0177 (indirect)
 *   0x1415f01a1 (indirect)
 *   0x1415f01af sub_141389e30
 *   0x1415f01c6 (indirect)
 *   0x1415f01d4 sub_14135f700
 *   0x1415f01e0 sub_1413936d0
 *   0x1415f020a sub_14163b0d0
 *   0x1415f021d sub_1416469e0
 *   0x1415f02b5 sub_14165d0e0
 *   0x1415f02d3 sub_14135f680
 *   0x1415f02e1 sub_14135f700
 *   0x1415f02fd sub_141622a80
 *   0x1415f030e sub_141576b50
 *   0x1415f032b sub_141650600
 *   0x1415f0332 sub_141650390
 *   0x1415f0354 sub_141543270
 *   0x1415f03ba (indirect)
 *   0x1415f03cc sub_14135f700
 *   0x1415f03df (indirect)
 *   0x1415f0465 sub_14165d0e0
 *   0x1415f0492 sub_1413c4fb0
 *   0x1415f04a7 sub_1413c5580
 *   0x1415f04bf sub_141622a80
 *   0x1415f04d0 sub_141576b50
 *   0x1415f04ed sub_141650600
 *   0x1415f04f4 sub_141650390
 *   0x1415f0516 sub_141543270
 *   0x1415f0579 sub_141393010
 *   0x1415f05c8 sub_141543270
 *   0x1415f0608 sub_14135f700
 *   0x1415f0632 (indirect)
 * structure: 41 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142046820 "flash.text.Font"
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x142046810 g_142046810 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1415f0130(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_0) == 48, "");

struct s_1415f0130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_32) == 136, "");

struct s_1415f0130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f0130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_33) == 736, "");

struct s_1415f0130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f0130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_34) == 24, "");

struct s_1415f0130_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_35) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_36) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415f0130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_37) == 16, "");

struct s_1415f0130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_38) == 16, "");

struct s_1415f0130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_39) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f0130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_40) == 36, "");

struct s_1415f0130_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_41) == 8, "");

struct s_1415f0130_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_42) == 16, "");

struct s_14165d0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0130_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_43) == 16, "");

struct s_1415f0130_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1415f0130_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_44) == 80, "");

struct s_1415f0130_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_45) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0130_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_46) == 36, "");

struct s_1415f0130_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_47) == 36, "");

struct s_1415f0130_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0130_48) == 16, "");

// 0x1415f0130 sub_1415f0130 (1297 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f0130(struct s_1415f0130_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415f0130_33 *v1;
    struct s_1415f0130_35 *v2;
    void *v3, *v4, *v7, *v10, *v13, *v26, *v27, *v29, *v31, *v35, *v50, *v51, *v60, *v62;
    struct s_14135f700_0 *v5;
    struct s_1415f0130_36 *v6;
    struct s_1415f0130_37 *v8;
    uint64_t v9, v11, v14, v17, v25, v32, v33, v37, v38, v39, v40, v49, v56, v57, v58, v59;
    uint128_t v12;
    struct s_1415f0130_38 *v15, *v24;
    struct s_1415f0130_39 *v16;
    struct s_14135f680_0 *v18;
    struct s_14135f700_0 *v19;
    struct s_141622a80_1 *v20;
    uint32_t v21, v23, v43, v45, v47, v54;
    struct s_1415f0130_40 *v22;
    struct s_1415f0130_41 *v28;
    struct s_1415f0130_42 *v30;
    struct s_14165d0e0_0 *v34;
    struct s_1415f0130_43 *v36, *v48;
    struct s_1415f0130_45 *v41, *v42;
    struct s_141622a80_1 *v44;
    struct s_1415f0130_46 *v46;
    struct s_1415f0130_47 *v52, *v53;
    struct s_1415f0130_48 *v55;
    struct s_14135f700_0 *v61;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_98 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
    local_88 = (uint64_t)&g_142046810;
    shadow_0 = 0;
    local_80 = (uint64_t)&shadow_0;
    VCALL(v3, 26)(v3, &local_88, 1) /* likely */;
    sub_141389e30(v2, &shadow_0);
    v4 = (void *)v2->f0x10_64;
    local_a8 = (uint64_t)&v2->f0x10_64;
    v5 = (struct s_14135f700_0 *)VTCALL(v4, 3)((void *)v2 + 16, 17) /* likely */;
    if (v5 != NULL) {
        sub_14135f700(v5);
        sub_1413936d0(v5, &shadow_0);
    }
    v6 = (struct s_1415f0130_36 *)local_98;
    local_78 = (uint64_t)"flash.text.Font";
    local_70 = 15;
    v7 = (void *)sub_14163b0d0(v6, &local_78, v6->f0x1a8_64);
    local_90 = (uint64_t)v7;
    sub_1416469e0(v6, &local_a0);
    v8 = (struct s_1415f0130_37 *)shadow_0;
    if (v8 != NULL) {
        v9 = v8->f0x8_64;
        v10 = (void *)v8 + 16;
        v11 = 0;
        while (*(uint64_u *)v10 == -2) {
            v11 = v11 + 1;
            if (v11 > v9) break;
            v10 = v10 + 24;
        }
        *(uint64_u *)&local_68[8] = v11;
        *(ptr_u *)local_68 = &shadow_0;
        v12 = *(uint128_u *)local_68;
    } else {
        v12 = 0;
    }
    *(uint128_u *)local_68 = v12;
    v13 = *(ptr_u *)local_68;
    v14 = *(uint64_u *)&local_68[8];
    while (v13 != NULL) {
        v15 = *(ptr_u *)v13;
        if (v15 == NULL || (int64_t)v14 > (int64_t)v15->f0x8_64) break;
        shadow_3 = 0;
        sub_14165d0e0(v6, &shadow_3, v7, 0, 0) /* likely */;
        v16 = (struct s_1415f0130_39 *)shadow_3;
        v17 = *(uint64_u *)v13 + v14 * 24 + 32;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            sub_14135f680(v18);
        }
        v19 = (struct s_14135f700_0 *)v16->f0x40_64;
        if (v19 != NULL) {
            sub_14135f700(v19);
        }
        v16->f0x40_64 = *(uint64_u *)v17;
        v20 = (struct s_141622a80_1 *)shadow_3;
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        sub_141622a80(local_68, v20);
        sub_141576b50(local_a0 + 64, local_68);
        v21 = *(uint32_u *)local_68;
        if ((uint8_t)(v21 & 0x1f) >= 10) {
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(local_68);
            } else {
                sub_141650600(local_68);
            }
        }
        v22 = (struct s_1415f0130_40 *)shadow_3;
        if (v22 != NULL && ((uint8_t)(uint64_t)v22 & 1) == 0) {
            v23 = v22->f0x20_32;
            if ((v23 & 0x3fffff) != 0) {
                v22->f0x20_32 = v23 - 1;
                sub_141543270(v22);
            }
        }
        v24 = *(ptr_u *)v13;
        v25 = v24->f0x8_64;
        if ((int64_t)v14 > (int64_t)v25) continue;
        v14 = v14 + 1;
        if (v14 > v25) continue;
        v26 = (void *)v24 + v14 * 24 + 16;
        while (*(uint64_u *)v26 == -2) {
            v14 = v14 + 1;
            if (v14 > v25) break;
            v26 = v26 + 24;
        }
    }
    v27 = (void *)local_a8;
    if (shadow_2 != 0) {
        v28 = (struct s_1415f0130_41 *)VCALL(v27, 3)(v27, 19) /* likely */;
        if (v28 != NULL) {
            sub_14135f700(v28);
            v29 = (void *)v28->f0x0_64;
            local_a8 = 0;
            VTCALL(v29, 2)(v28, &local_a8) /* likely */;
            v30 = (struct s_1415f0130_42 *)local_a8;
            if (v30 != NULL) {
                v31 = (void *)v30 + 16;
                v32 = 0;
                while (*(uint64_u *)v31 == -2) {
                    v32 = v32 + 1;
                    if (v32 > v30->f0x8_64) break;
                    v31 = v31 + 32;
                }
                v33 = (uint64_t)&local_a8;
            } else {
                *(uint128_u *)local_68 = 0;
                v33 = *(uint64_u *)local_68;
                v32 = *(uint64_u *)&local_68[8];
            }
            v34 = (struct s_14165d0e0_0 *)local_98;
            v35 = (void *)local_90;
            while (v33 != 0) {
                v36 = *(ptr_u *)v33;
                if (v36 == NULL || (int64_t)v32 > (int64_t)v36->f0x8_64) break;
                shadow_3 = 0;
                sub_14165d0e0(v34, &shadow_3, v35, 0, 0) /* likely */;
                v37 = v32 + 1;
                v38 = v37 << 5;
                v39 = shadow_3 + 72;
                v40 = *(uint64_u *)(v38 + *(uint64_u *)v33) & 0xfffffffffffffffc;
                v41 = (struct s_1415f0130_45 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)v39 + 8), v40 + 12, *(uint64_u *)v40 & 0x7fffffffffffffff);
                v41->f0x18_32 = v41->f0x18_32 + 1;
                v42 = *(ptr_u *)v39;
                v43 = v42->f0x18_32;
                v42->f0x18_32 = v43 - 1;
                if (v43 == 1) {
                    sub_1413c5580(v42);
                }
                *(ptr_u *)v39 = v41;
                v44 = (struct s_141622a80_1 *)shadow_3;
                *(uint32_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = 0;
                sub_141622a80(local_68, v44);
                sub_141576b50(local_a0 + 64, local_68);
                v45 = *(uint32_u *)local_68;
                if ((uint8_t)(v45 & 0x1f) >= 10) {
                    if (((uint8_t)(v45 >> 9) & 1) == 0) {
                        sub_141650390(local_68);
                    } else {
                        sub_141650600(local_68);
                    }
                }
                v46 = (struct s_1415f0130_46 *)shadow_3;
                if (v46 != NULL && ((uint8_t)(uint64_t)v46 & 1) == 0) {
                    v47 = v46->f0x20_32;
                    if ((v47 & 0x3fffff) != 0) {
                        v46->f0x20_32 = v47 - 1;
                        sub_141543270(v46);
                    }
                }
                v48 = *(ptr_u *)v33;
                v49 = v48->f0x8_64;
                if ((int64_t)v32 > (int64_t)v49) continue;
                if (v37 > v49) {
                    v32 = v37;
                    continue;
                }
                v50 = (void *)v48 + (v38 + 16);
                v32 = v37;
                while (*(uint64_u *)v50 == -2) {
                    v32 = v32 + 1;
                    if (v32 > v49) break;
                    v50 = v50 + 32;
                }
            }
            sub_141393010(&local_a8);
        }
    }
    v51 = (void *)shadow_1;
    v52 = (struct s_1415f0130_47 *)local_a0;
    v53 = *(ptr_u *)v51;
    if (v52 != v53) {
        if (v53 != NULL) {
            if (((uint8_t)(uint64_t)v53 & 1) == 0) {
                v54 = v53->f0x20_32;
                if ((v54 & 0x3fffff) != 0) {
                    v53->f0x20_32 = v54 - 1;
                    sub_141543270(v53);
                }
            } else {
                *(ptr_u *)v51 = (void *)v53 - 1;
            }
        }
        *(ptr_u *)v51 = v52;
    }
    v55 = (struct s_1415f0130_48 *)shadow_0;
    local_88 = (uint64_t)&g_1420088c8;
    if (v55 == NULL) {
        return (uint64_t)&g_1420088c8;
    }
    v56 = 0;
    v57 = v55->f0x8_64 + 1;
    v58 = (uint64_t)&g_1420088c8;
    do {
        v59 = v56 + (uint64_t)v55;
        v60 = (void *)(v59 + 16);
        if (*(uint64_u *)v60 == -2) goto continue_b72;
        v61 = *(ptr_u *)(v59 + 32);
        if (v61 != NULL) {
            v58 = sub_14135f700(v61);
        }
        *(uint64_u *)v60 = 0xfffffffffffffffe;
        v55 = (struct s_1415f0130_48 *)shadow_0;
    continue_b72:
        v56 = v56 + 24;
        v57 = v57 - 1;
    } while (v57 != 0);
    if (v55 != NULL) {
        v62 = *(ptr_u *)&g_14251f348;
        v58 = VCALL(v62, 12)(v62, v55) /* likely */;
    }
    return v58;
}
