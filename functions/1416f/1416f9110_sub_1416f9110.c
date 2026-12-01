/* sub_1416f9110 @ 0x1416f9110
 * 54 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f912b _beginthreadex (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f9110(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9110 sub_1416f9110 (54 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1416f9110(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = _beginthreadex(0, 0, a1, a2, 0, 0) /* likely */;
    return v1 - 1 < 0xfffffffffffffffe ? v1 : 0;
}
