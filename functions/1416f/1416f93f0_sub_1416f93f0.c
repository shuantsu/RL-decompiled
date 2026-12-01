/* sub_1416f93f0 @ 0x1416f93f0
 * 23 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416e3690
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f93f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f93f0 sub_1416f93f0 (23 bytes)
// likely: the result (heuristic)
int32_t sub_1416f93f0(void *a1, int32_t a2)
{
    if (*(uint8_t *)(a1 + (int64_t)a2 * 24 + 752) != 0) {
        return sub_1416e3690(a1, (uint32_t)a2);
    }
    return a2;
}
