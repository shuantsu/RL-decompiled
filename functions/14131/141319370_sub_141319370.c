/* sub_141319370 @ 0x141319370
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\dh_kmgmt.c:476-670
 * contains code of (likely; no name: none is this function's alone): dh_gen_set_params (providers\implementations\keymgmt\dh_kmgmt.c:670, in 2 functions)
 * 491 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141319386 __chkstk
 *   0x141319396 sub_14122f1d0
 *   0x14131939e sub_14028edf0
 *   0x1413193cc sub_1411e1a00
 *   0x141319434 sub_1413191f0
 *   0x14131944b sub_141215d50
 *   0x14131945b sub_141215650
 *   0x141319472 sub_141215d50
 *   0x141319486 sub_141215d50
 *   0x14131949a sub_141215d50
 *   0x1413194ae sub_141215d50
 *   0x1413194c2 sub_141215d50
 *   0x1413194d6 sub_141215d50
 *   0x1413194ea sub_141215d50
 *   0x1413194f4 sub_1411f1920
 *   0x14131950c sub_1411f1a40
 *   0x14131951d sub_1411f1b40
 *   0x141319532 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   0x141fee138 "dh_gen_set_params"
 * interface:
 *   signature: i64@rax sub_141319370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141319370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319370_32) == 116, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x141319370 sub_141319370 (491 bytes)
// likely: the result (heuristic)
uint64_t sub_141319370(struct s_14122f1d0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_141319370_32 *v2;
    void *v3;
    struct s_141215670_0 *v4;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() != 0 && ((uint8_t)a2 & 7) != 0) {
        v2 = (struct s_141319370_32 *)sub_1411e1a00(120);
        if (v2 == NULL) {
            v3 = (void *)64;
        } else {
            v2->f0x10_32 = a2;
            v2->f0x0_64 = v1;
            v2->f0x18_64 = 2048;
            v2->f0x20_64 = 224;
            v2->f0x3c_32 = a4 == 4096;
            v2->f0x50_64 = 0;
            v2->f0x38_32 = 0xffffffff;
            v2->f0x48_32 = 0;
            v2->f0x44_32 = 0xffffffff;
            v2->f0x40_32 = 2;
            v2->f0x70_32 = a4;
            v3 = (void *)v2 + 64;
        }
        if ((uint32_t)sub_1413191f0(v2, a3) == 0) {
            sub_1411e1720();
            return 0;
        }
        v4 = (struct s_141215670_0 *)sub_141215d50(a3, "safeprime-generator");
        if (v4 != NULL) {
            if ((uint32_t)sub_141215650(v4, v3) == 0) {
                sub_1411e1720();
                return 0;
            }
        }
        if (sub_141215d50(a3, "gindex") == 0) {
            if (sub_141215d50(a3, "pcounter") == 0) {
                if (sub_141215d50(a3, "hindex") == 0) {
                    if (sub_141215d50(a3, "seed") == 0) {
                        if (sub_141215d50(a3, "qbits") == 0) {
                            if (sub_141215d50(a3, "digest") == 0) {
                                if (sub_141215d50(a3, "properties") == 0) {
                                    return (uint64_t)v2;
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\dh_kmgmt.c", 670, "dh_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        sub_1411e1720();
        return 0;
    }
    return 0;
}
