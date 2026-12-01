/* sub_1413197b0 @ 0x1413197b0
 * source (likely, from 7 reporter calls): providers\implementations\keymgmt\dsa_kmgmt.c:444-512
 * contains code of (likely; no name: none is this function's alone): dsa_gen_set_params (providers\implementations\keymgmt\dsa_kmgmt.c:471)
 * 740 bytes, 35 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413197bd __chkstk
 *   0x1413197e7 sub_141215d50
 *   0x14131981b sub_14122e040
 *   0x141319852 sub_1411f1920
 *   0x14131986a sub_1411f1a40
 *   0x14131987b sub_1411f1b40
 *   0x141319899 sub_141215d50
 *   0x1413198aa sub_141215650
 *   0x1413198bd sub_141215d50
 *   0x1413198ce sub_141215650
 *   0x1413198e1 sub_141215d50
 *   0x1413198f2 sub_141215650
 *   0x141319905 sub_141215d50
 *   0x141319936 sub_1411e1820
 *   0x141319968 sub_1411edb30
 *   0x141319988 sub_141215d50
 *   0x141319999 sub_141215960
 *   0x1413199b0 sub_141215d50
 *   0x1413199c1 sub_141215960
 *   0x1413199d8 sub_141215d50
 *   0x141319a00 sub_1411e1720
 *   0x141319a16 sub_1411edbf0
 *   0x141319a32 sub_141215d50
 *   0x141319a5a sub_1411e1720
 *   0x141319a70 sub_1411edbf0
 * structure: 27 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f628b4 "seed"
 *   0x141f85628 "gindex"
 *   0x141f85630 "pbits"
 *   0x141f85638 "qbits"
 *   0x141f8cb14 "type"
 *   0x141fb6618 "pcounter"
 *   0x141fb6624 "hindex"
 *   0x141fee8d0 "providers\\implementations\\keymgmt\\dsa_kmgmt.c"
 *   0x141fee900 "dsa_gen_set_params"
 * globals:
 *   0x141fee150 g_141fee150 addr
 *   0x141fee158 g_141fee158 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1413197b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413197b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413197b0_0) == 88, "");

struct s_1413197b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413197b0_32) == 24, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_1413197b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413197b0_33) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413197b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413197b0_34) == 24, "");

struct s_1413197b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413197b0_35) == 24, "");

// 0x1413197b0 sub_1413197b0 (740 bytes)
// likely: the result (heuristic)
int32_t sub_1413197b0(struct s_1413197b0_0 *a1, void *a2)
{
    struct s_1413197b0_32 *v1;
    uint64_t v2, v8, v9, v10, v14, v16;
    uint32_t v3;
    struct s_141215670_0 *v4;
    struct s_141215670_0 *v5;
    struct s_141215670_0 *v6;
    struct s_1413197b0_33 *v7;
    struct s_141215ab0_0 *v11;
    struct s_141215ab0_0 *v12;
    struct s_1413197b0_34 *v13;
    struct s_1413197b0_35 *v15;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1413197b0_32 *)sub_141215d50(a2, "type");
    if (v1 != NULL) {
        if (v1->f0x8_32 == 4) {
            v2 = 0;
            for (;;) {
                if ((uint32_t)sub_14122e040() == 0) {
                    v3 = *(uint32_u *)(g_141fee158 + (v2 << 4));
                    break;
                }
                v2 = v2 + 1;
                if (v2 >= 3) {
                    v3 = 0xffffffff;
                    break;
                }
            }
            a1->f0x3c_32 = v3;
            if (v3 != -1) goto L_b12;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\dsa_kmgmt.c", 471, "dsa_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
L_b12:
    v4 = (struct s_141215670_0 *)sub_141215d50(a2, "gindex");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215650(v4, (void *)a1 + 56) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215670_0 *)sub_141215d50(a2, "pcounter");
    if (v5 != NULL) {
        if ((uint32_t)sub_141215650(v5, (void *)a1 + 64) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141215670_0 *)sub_141215d50(a2, "hindex");
    if (v6 != NULL) {
        if ((uint32_t)sub_141215650(v6, (void *)a1 + 68) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1413197b0_33 *)sub_141215d50(a2, "seed");
    if (v7 != NULL) {
        if (v7->f0x8_32 != 5) {
            return 0;
        }
        v8 = v7->f0x18_64;
        v9 = v7->f0x10_64;
        sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\keymgmt\\dsa_kmgmt.c", 444) /* likely */;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        if (v9 != 0 && v8 != 0) {
            v10 = sub_1411edb30(v9, v8, "providers\\implementations\\keymgmt\\dsa_kmgmt.c", 448) /* likely */;
            a1->f0x28_64 = v10;
            if (v10 == 0) {
                return 0;
            }
            a1->f0x30_64 = v8;
        }
    }
    v11 = (struct s_141215ab0_0 *)sub_141215d50(a2, "pbits");
    if (v11 != NULL) {
        if ((uint32_t)sub_141215960(v11, (void *)a1 + 24) == 0) {
            return 0;
        }
    }
    v12 = (struct s_141215ab0_0 *)sub_141215d50(a2, "qbits");
    if (v12 != NULL) {
        if ((uint32_t)sub_141215960(v12, (void *)a1 + 32) == 0) {
            return 0;
        }
    }
    v13 = (struct s_1413197b0_34 *)sub_141215d50(a2, "digest");
    if (v13 != NULL) {
        if (v13->f0x8_32 != 4) {
            return 0;
        }
        sub_1411e1720();
        v14 = sub_1411edbf0(v13->f0x10_64, "providers\\implementations\\keymgmt\\dsa_kmgmt.c", 503) /* likely */;
        a1->f0x48_64 = v14;
        if (v14 == 0) {
            return 0;
        }
    }
    v15 = (struct s_1413197b0_35 *)sub_141215d50(a2, "properties");
    if (v15 != NULL) {
        if (v15->f0x8_32 != 4) {
            return 0;
        }
        sub_1411e1720();
        v16 = sub_1411edbf0(v15->f0x10_64, "providers\\implementations\\keymgmt\\dsa_kmgmt.c", 512) /* likely */;
        a1->f0x50_64 = v16;
        if (v16 == 0) {
            return 0;
        }
    }
    return 1;
}
