/* sub_141381390 @ 0x141381390
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413813a1 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141381390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141381390 sub_141381390 (32 bytes)
// likely: the result (heuristic)
void *sub_141381390(void *a1, void *a2)
{
    *(uint64_u *)a2 = VCALL(a1, 3)(a1, 2) /* likely */;
    return a2;
}
