/* sub_14131c5c0 @ 0x14131c5c0
 * source (likely, from 14 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:1089-1103
 * 1119 bytes, 49 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c5d1 __chkstk
 *   0x14131c5ec sub_141215d50
 *   0x14131c5fd sub_141215650
 *   0x14131c619 sub_141215d50
 *   0x14131c641 sub_1411e1720
 *   0x14131c657 sub_1411edbf0
 *   0x14131c673 sub_141215d50
 *   0x14131c69b sub_1411e1720
 *   0x14131c6b1 sub_1411edbf0
 *   0x14131c6cd sub_141215d50
 *   0x14131c6f5 sub_1411e1720
 *   0x14131c70b sub_1411edbf0
 *   0x14131c727 sub_141215d50
 *   0x14131c74f sub_1411e1720
 *   0x14131c765 sub_1411edbf0
 *   0x14131c781 sub_141215d50
 *   0x14131c7a9 sub_1411e1720
 *   0x14131c7bf sub_1411edbf0
 *   0x14131c7e0 sub_141215d50
 *   0x14131c7f6 sub_1412147b0
 *   0x14131c80f sub_141215600
 *   0x14131c826 sub_141215d50
 *   0x14131c83c sub_1412147b0
 *   0x14131c855 sub_141215600
 *   0x14131c86c sub_141215d50
 *   0x14131c882 sub_1412147b0
 *   0x14131c89b sub_141215600
 *   0x14131c8b2 sub_141215d50
 *   0x14131c8c8 sub_1412147b0
 *   0x14131c8e1 sub_141215600
 *   0x14131c8f8 sub_141215d50
 *   0x14131c90e sub_1412147b0
 *   0x14131c927 sub_141215600
 *   0x14131c93e sub_141215d50
 *   0x14131c966 sub_1411e1720
 *   0x14131c988 sub_1411edb30
 *   0x14131c9a0 sub_141215d50
 *   0x14131c9c4 sub_1411e1720
 *   0x14131c9e6 sub_1411edb30
 *   0x14131ca06 sub_1412249b0
 * structure: 43 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628b4 "seed"
 *   0x141f80e7c "group"
 *   0x141f81570 "point-format"
 *   0x141f815a8 "field-type"
 *   0x141f85208 "encoding"
 *   0x141f85238 "generator"
 *   0x141f85244 "order"
 *   0x141f85250 "cofactor"
 *   0x141f8d438 "group-check"
 *   0x141f8d448 "use-cofactor-flag"
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f83364 g_141f83364 arg
 *   0x141f8337c g_141f8337c arg
 * interface:
 *   signature: i32@rax sub_14131c5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131c5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_1412147b0_16 * */
    uint64_t f0x38_64; /* struct s_1412147b0_16 * */
    uint64_t f0x40_64; /* struct s_1412147b0_16 * */
    uint64_t f0x48_64; /* struct s_1412147b0_16 * */
    uint64_t f0x50_64; /* struct s_1412147b0_16 * */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_0) == 120, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_14131c5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_32) == 24, "");

struct s_14131c5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_33) == 24, "");

struct s_14131c5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_34) == 24, "");

struct s_14131c5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_35) == 24, "");

struct s_14131c5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_36) == 24, "");

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_14131c5c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_37) == 32, "");

struct s_14131c5c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c5c0_38) == 32, "");

// 0x14131c5c0 sub_14131c5c0 (1119 bytes)
// likely: the result (heuristic)
int32_t sub_14131c5c0(struct s_14131c5c0_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;
    uint32_t v2;
    struct s_14131c5c0_32 *v3;
    uint64_t v4, v6, v8, v10, v12, v24, v26;
    struct s_14131c5c0_33 *v5;
    struct s_14131c5c0_34 *v7;
    struct s_14131c5c0_35 *v9;
    struct s_14131c5c0_36 *v11;
    struct s_141215600_0 *v13;
    struct s_1412147b0_16 *v14;
    struct s_141215600_0 *v15;
    struct s_1412147b0_16 *v16;
    struct s_141215600_0 *v17;
    struct s_1412147b0_16 *v18;
    struct s_141215600_0 *v19;
    struct s_1412147b0_16 *v20;
    struct s_141215600_0 *v21;
    struct s_1412147b0_16 *v22;
    struct s_14131c5c0_37 *v23;
    struct s_14131c5c0_38 *v25;

    __chkstk();
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "use-cofactor-flag");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, (void *)a1 + 124) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v3 = (struct s_14131c5c0_32 *)sub_141215d50(a2, "group");
    if (v3 != NULL) {
        if (v3->f0x8_32 != 4) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
        sub_1411e1720();
        v4 = sub_1411edbf0(v3->f0x10_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1089) /* likely */;
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v5 = (struct s_14131c5c0_33 *)sub_141215d50(a2, "field-type");
    if (v5 != NULL) {
        if (v5->f0x8_32 != 4) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
        sub_1411e1720();
        v6 = sub_1411edbf0(v5->f0x10_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1090) /* likely */;
        a1->f0x28_64 = v6;
        if (v6 == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v7 = (struct s_14131c5c0_34 *)sub_141215d50(a2, "encoding");
    if (v7 != NULL) {
        if (v7->f0x8_32 != 4) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
        sub_1411e1720();
        v8 = sub_1411edbf0(v7->f0x10_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1091) /* likely */;
        a1->f0x10_64 = v8;
        if (v8 == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v9 = (struct s_14131c5c0_35 *)sub_141215d50(a2, "point-format");
    if (v9 != NULL) {
        if (v9->f0x8_32 != 4) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
        sub_1411e1720();
        v10 = sub_1411edbf0(v9->f0x10_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1092) /* likely */;
        a1->f0x18_64 = v10;
        if (v10 == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v11 = (struct s_14131c5c0_36 *)sub_141215d50(a2, "group-check");
    if (v11 != NULL) {
        if (v11->f0x8_32 != 4) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
        sub_1411e1720();
        v12 = sub_1411edbf0(v11->f0x10_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1093) /* likely */;
        a1->f0x20_64 = v12;
        if (v12 == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v13 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f5a274);
    if (v13 != NULL) {
        if (a1->f0x30_64 == 0) {
            v14 = (struct s_1412147b0_16 *)sub_1412147b0();
            a1->f0x30_64 = (uint64_t)v14;
            if (v14 == NULL) {
                v2 = 0;
            L_b44:
                sub_1412249b0(0);
                return v2;
            }
        }
        if ((uint32_t)sub_141215600(v13, (void *)a1 + 48) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v15 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f83364);
    if (v15 != NULL) {
        if (a1->f0x38_64 == 0) {
            v16 = (struct s_1412147b0_16 *)sub_1412147b0();
            a1->f0x38_64 = (uint64_t)v16;
            if (v16 == NULL) {
                v2 = 0;
                sub_1412249b0(0);
                return v2;
            }
        }
        if ((uint32_t)sub_141215600(v15, (void *)a1 + 56) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v17 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f8337c);
    if (v17 != NULL) {
        if (a1->f0x40_64 == 0) {
            v18 = (struct s_1412147b0_16 *)sub_1412147b0();
            a1->f0x40_64 = (uint64_t)v18;
            if (v18 == NULL) {
                v2 = 0;
                sub_1412249b0(0);
                return v2;
            }
        }
        if ((uint32_t)sub_141215600(v17, (void *)a1 + 64) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v19 = (struct s_141215600_0 *)sub_141215d50(a2, "order");
    if (v19 != NULL) {
        if (a1->f0x48_64 == 0) {
            v20 = (struct s_1412147b0_16 *)sub_1412147b0();
            a1->f0x48_64 = (uint64_t)v20;
            if (v20 == NULL) {
                v2 = 0;
                sub_1412249b0(0);
                return v2;
            }
        }
        if ((uint32_t)sub_141215600(v19, (void *)a1 + 72) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v21 = (struct s_141215600_0 *)sub_141215d50(a2, "cofactor");
    if (v21 != NULL) {
        if (a1->f0x50_64 == 0) {
            v22 = (struct s_1412147b0_16 *)sub_1412147b0();
            a1->f0x50_64 = (uint64_t)v22;
            if (v22 == NULL) {
                v2 = 0;
                sub_1412249b0(0);
                return v2;
            }
        }
        if ((uint32_t)sub_141215600(v21, (void *)a1 + 80) == 0) {
            v2 = 0;
            sub_1412249b0(0);
            return v2;
        }
    }
    v23 = (struct s_14131c5c0_37 *)sub_141215d50(a2, "seed");
    if (v23 != NULL) {
        if (v23->f0x8_32 != 5) {
            v2 = 0;
            goto L_b44;
        }
        sub_1411e1720();
        a1->f0x70_64 = v23->f0x18_64;
        v24 = sub_1411edb30(v23->f0x10_64, v23->f0x18_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1101) /* likely */;
        a1->f0x60_64 = v24;
        if (v24 == 0) {
            v2 = 0;
            goto L_b44;
        }
    }
    v25 = (struct s_14131c5c0_38 *)sub_141215d50(a2, "generator");
    if (v25 != NULL) {
        if (v25->f0x8_32 != 5) {
            v2 = 0;
            goto L_b44;
        }
        sub_1411e1720();
        a1->f0x68_64 = v25->f0x18_64;
        v26 = sub_1411edb30(v25->f0x10_64, v25->f0x18_64, "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1103) /* likely */;
        a1->f0x58_64 = v26;
        if (v26 == 0) {
            v2 = 0;
            goto L_b44;
        }
    }
    v2 = 1;
    sub_1412249b0(0);
    return v2;
}
