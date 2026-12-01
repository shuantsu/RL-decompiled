/* sub_14185fcb0 @ 0x14185fcb0
 * 36 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fcb8 sub_1418f4c10
 *   0x14185fcc5 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185fcb0(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fcb0 sub_14185fcb0 (36 bytes)
// likely: the result (heuristic)
int32_t sub_14185fcb0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1418f4c10(a1);
    VCALL(v1, 14)(v1, a1) /* likely */;
    return 3;
}
