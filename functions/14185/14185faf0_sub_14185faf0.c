/* sub_14185faf0 @ 0x14185faf0
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fb06 sub_1418f4ae0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_14185faf0(i32 a0@rcx, i8 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185faf0 sub_14185faf0 (54 bytes)
// likely: the result (heuristic)
void *sub_14185faf0(uint32_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    void *v1;

    v1 = (void *)sub_1418f4ae0(a1, a2, a3, a4, a5, a6);
    if (v1 == NULL) {
        return v1;
    }
    return VCALL(v1, 22)(v1) /* likely */;
}
