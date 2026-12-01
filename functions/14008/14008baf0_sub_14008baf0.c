/* sub_14008baf0 @ 0x14008baf0
 * 92 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008bb09 (indirect)
 *   0x14008bb18 (indirect)
 *   0x14008bb36 (indirect)
 *   0x14008bb45 (indirect)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008baf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008baf0 sub_14008baf0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14008baf0(void *a1)
{
    uint64_t v1, v2;

    for (;;) {
        v1 = VCALL(a1, 41)(a1) /* likely */;
        v2 = VCALL(a1, 41)(a1) /* likely */;
        if (v1 != 0) {
            a1 = (void *)v2;
        } else {
            break;
        }
    }
    while (v2 != 0) {
        a1 = (void *)VCALL(a1, 41)(a1) /* likely */;
        v2 = VCALL(a1, 41)(a1) /* likely */;
    }
    return;
}
