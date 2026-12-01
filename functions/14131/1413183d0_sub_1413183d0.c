/* sub_1413183d0 @ 0x1413183d0
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\dh_kmgmt.c:670
 * contains code of (likely; no name: none is this function's alone): dh_gen_set_params (providers\implementations\keymgmt\dh_kmgmt.c:670, in 2 functions)
 * 297 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413183db __chkstk
 *   0x1413183e9 sub_1413191f0
 *   0x141318400 sub_141215d50
 *   0x141318411 sub_141215650
 *   0x141318428 sub_141215d50
 *   0x141318440 sub_141215d50
 *   0x141318454 sub_141215d50
 *   0x141318468 sub_141215d50
 *   0x14131847c sub_141215d50
 *   0x141318490 sub_141215d50
 *   0x1413184a4 sub_141215d50
 *   0x1413184be sub_1411f1920
 *   0x1413184d6 sub_1411f1a40
 *   0x1413184e7 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   signature: i32@rax sub_1413183d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413191f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413191f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x1413183d0 sub_1413183d0 (297 bytes)
// likely: the result (heuristic)
int32_t sub_1413183d0(struct s_1413191f0_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;

    __chkstk();
    if ((uint32_t)sub_1413191f0(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "safeprime-generator");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, (void *)a1 + 64) == 0) {
            return 0;
        }
    }
    if (sub_141215d50(a2, "gindex") == 0) {
        if (sub_141215d50(a2, "pcounter") == 0) {
            if (sub_141215d50(a2, "hindex") == 0) {
                if (sub_141215d50(a2, "seed") == 0) {
                    if (sub_141215d50(a2, "qbits") == 0) {
                        if (sub_141215d50(a2, "digest") == 0) {
                            if (sub_141215d50(a2, "properties") == 0) {
                                return 1;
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
    return 0;
}
