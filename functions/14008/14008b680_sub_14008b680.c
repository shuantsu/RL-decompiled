/* sub_14008b680 @ 0x14008b680
 * 53 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b696 (indirect)
 *   0x14008b6a5 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14008b680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008b680 sub_14008b680 (53 bytes)
// likely: the result (heuristic)
int32_t sub_14008b680(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    for (;;) {
        if (((fn_t)*(uint64_u *)(v1 + 328))() /* likely */ == 0) break;
        a1 = (void *)VCALL(a1, 41)(a1) /* likely */;
        v1 = *(ptr_u *)a1;
    }
    return 0;
}
