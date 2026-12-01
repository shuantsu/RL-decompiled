/* sub_141318f80 @ 0x141318f80
 * source (likely, from 7 reporter calls): providers\implementations\keymgmt\dh_kmgmt.c:508-643
 * contains code of (likely; no name: none is this function's alone): dhx_gen_set_params (providers\implementations\keymgmt\dh_kmgmt.c:643)
 * 601 bytes, 26 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318f95 __chkstk
 *   0x141318fa3 sub_1413191f0
 *   0x141318fba sub_141215d50
 *   0x141318fcb sub_141215650
 *   0x141318fe2 sub_141215d50
 *   0x141318ff3 sub_141215650
 *   0x14131900a sub_141215d50
 *   0x14131901b sub_141215650
 *   0x141319032 sub_141215d50
 *   0x141319063 sub_1411e1820
 *   0x14131908f sub_1411edb30
 *   0x1413190af sub_141215d50
 *   0x1413190c0 sub_141215960
 *   0x1413190d7 sub_141215d50
 *   0x1413190ff sub_1411e1720
 *   0x141319115 sub_1411edbf0
 *   0x141319131 sub_141215d50
 *   0x141319155 sub_1411e1720
 *   0x14131916b sub_1411edbf0
 *   0x141319183 sub_141215d50
 *   0x14131918d sub_1411f1920
 *   0x1413191a5 sub_1411f1a40
 *   0x1413191b6 sub_1411f1b40
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f628b4 "seed"
 *   0x141f85628 "gindex"
 *   0x141f85638 "qbits"
 *   0x141f85640 "safeprime-generator"
 *   0x141fb6618 "pcounter"
 *   0x141fb6624 "hindex"
 *   0x141fee0d0 "providers\\implementations\\keymgmt\\dh_kmgmt.c"
 *   0x141fee120 "dhx_gen_set_params"
 * interface:
 *   signature: i32@rax sub_141318f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141318f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318f80_0) == 96, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141318f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318f80_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141318f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318f80_33) == 24, "");

struct s_141318f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318f80_34) == 24, "");

// 0x141318f80 sub_141318f80 (601 bytes)
// likely: the result (heuristic)
int32_t sub_141318f80(struct s_141318f80_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;
    struct s_141215670_0 *v2;
    struct s_141215670_0 *v3;
    struct s_141318f80_32 *v4;
    uint64_t v5, v6, v7, v10, v12;
    struct s_141215ab0_0 *v8;
    struct s_141318f80_33 *v9;
    struct s_141318f80_34 *v11;

    __chkstk();
    if ((uint32_t)sub_1413191f0(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "gindex");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, (void *)a1 + 56) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215670_0 *)sub_141215d50(a2, "pcounter");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215650(v2, (void *)a1 + 68) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215670_0 *)sub_141215d50(a2, "hindex");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215650(v3, (void *)a1 + 72) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141318f80_32 *)sub_141215d50(a2, "seed");
    if (v4 != NULL) {
        if (v4->f0x8_32 != 5) {
            return 0;
        }
        v5 = v4->f0x18_64;
        v6 = v4->f0x10_64;
        sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\keymgmt\\dh_kmgmt.c", 508) /* likely */;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        if (v6 != 0 && v5 != 0) {
            v7 = sub_1411edb30(v6, v5, "providers\\implementations\\keymgmt\\dh_kmgmt.c", 512) /* likely */;
            a1->f0x28_64 = v7;
            if (v7 == 0) {
                return 0;
            }
            a1->f0x30_64 = v5;
        }
    }
    v8 = (struct s_141215ab0_0 *)sub_141215d50(a2, "qbits");
    if (v8 != NULL) {
        if ((uint32_t)sub_141215960(v8, (void *)a1 + 32) == 0) {
            return 0;
        }
    }
    v9 = (struct s_141318f80_33 *)sub_141215d50(a2, "digest");
    if (v9 != NULL) {
        if (v9->f0x8_32 != 4) {
            return 0;
        }
        sub_1411e1720();
        v10 = sub_1411edbf0(v9->f0x10_64, "providers\\implementations\\keymgmt\\dh_kmgmt.c", 626) /* likely */;
        a1->f0x50_64 = v10;
        if (v10 == 0) {
            return 0;
        }
    }
    v11 = (struct s_141318f80_34 *)sub_141215d50(a2, "properties");
    if (v11 != NULL) {
        if (v11->f0x8_32 != 4) {
            return 0;
        }
        sub_1411e1720();
        v12 = sub_1411edbf0(v11->f0x10_64, "providers\\implementations\\keymgmt\\dh_kmgmt.c", 635) /* likely */;
        a1->f0x58_64 = v12;
        if (v12 == 0) {
            return 0;
        }
    }
    if (sub_141215d50(a2, "safeprime-generator") == 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\keymgmt\\dh_kmgmt.c", 643, "dhx_gen_set_params");
    sub_1411f1b40(57, 0x8010c, 0) /* likely */;
    return 0;
}
