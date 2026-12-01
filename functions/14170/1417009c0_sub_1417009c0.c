/* sub_1417009c0 @ 0x1417009c0
 * 52 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417009cf _errno (import)
 * tail calls:
 *   sub_141700a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417009c0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417009c0 sub_1417009c0 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1417009c0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    if (a1 == 2) {
        return sub_141700a00(a2, a3, a4);
    }
    *(uint32_u *)_errno() /* likely */ = 0x273f;
    return 0;
}
