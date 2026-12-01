/* sub_141320470 @ 0x141320470
 * source (likely, from 2 reporter calls): providers\implementations\exchange\ecx_exch.c:53
 * contains code of (likely; no name: none is this function's alone): ecx_newctx (providers\implementations\exchange\ecx_exch.c:53)
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320477 __chkstk
 *   0x141320482 sub_14028edf0
 *   0x14132049c sub_1411e1a00
 *   0x1413204a6 sub_1411f1920
 *   0x1413204be sub_1411f1a40
 *   0x1413204cf sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2c60 "providers\\implementations\\exchange\\ecx_exch.c"
 *   0x141ff2c90 "ecx_newctx"
 * interface:
 *   signature: i64@rax sub_141320470(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141320470 sub_141320470 (117 bytes)
// likely: the result (heuristic)
void *sub_141320470(uint64_t a1, uint64_t a2)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (void *)sub_1411e1a00(24);
        if (v1 != NULL) {
            *(uint64_u *)v1 = a2;
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 53, "ecx_newctx");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
