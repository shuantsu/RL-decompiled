/* sub_1412a8220 @ 0x1412a8220
 * source (likely, from 2 reporter calls): crypto\dsa\dsa_sign.c
 * contains code of (likely; no name: none is this function's alone): DSA_SIG_new (crypto\dsa\dsa_sign.c, in 2 functions)
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8227 __chkstk
 *   0x1412a823d sub_1411e1a00
 *   0x1412a824a sub_1411f1920
 *   0x1412a8260 sub_1411f1a40
 *   0x1412a8270 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9f0 "crypto\\dsa\\dsa_sign.c"
 *   0x141fbaa08 "DSA_SIG_new"
 * interface:
 *   signature: i64@rax sub_1412a8220()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a8220 sub_1412a8220 (94 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412a8220(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(16);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_sign.c", (uint32_t)((uint64_t)v1 + 38), "DSA_SIG_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 10), 0xc0100, 0) /* likely */;
    }
    return v1;
}
