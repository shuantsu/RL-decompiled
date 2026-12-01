/* sub_141345940 @ 0x141345940
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg.c:286
 * 95 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345947 __chkstk
 *   0x14134595f sub_1411e1a00
 *   0x14134596c sub_1411ecba0
 *   0x141345989 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 * interface:
 *   signature: i64@rax sub_141345940()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141345940 sub_141345940 (95 bytes)
// likely: the result (heuristic)
void *sub_141345940(void)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_1411e1a00(16);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        *(uint64_u *)v1 = v2;
        if (v2 != 0) {
            return v1;
        }
        sub_1411e1720();
    }
    return NULL;
}
