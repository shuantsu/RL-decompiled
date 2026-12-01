/* sub_1413117b0 @ 0x1413117b0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\sskdf.c:293
 * contains code of (likely; no name: none is this function's alone): sskdf_new (providers\implementations\kdfs\sskdf.c:293)
 * 133 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413117b7 __chkstk
 *   0x1413117c2 sub_14028edf0
 *   0x1413117ea sub_1411e1a00
 *   0x1413117f7 sub_1411f1920
 *   0x14131180f sub_1411f1a40
 *   0x14131181f sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 *   0x141feb560 "sskdf_new"
 * interface:
 *   signature: i64@rax sub_1413117b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413117b0 sub_1413117b0 (133 bytes)
// likely: the result (heuristic)
void *sub_1413117b0(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(96);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 293, "sskdf_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    }
    *(uint64_u *)v1 = a1;
    return v1;
}
