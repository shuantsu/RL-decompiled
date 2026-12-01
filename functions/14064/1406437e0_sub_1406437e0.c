/* sub_1406437e0 @ 0x1406437e0
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14063fc90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406437e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406437e0 sub_1406437e0 (15 bytes)
void sub_1406437e0(void *a1, uint32_t a2)
{
    if (a2 != 61) {
        return;
    }
    sub_14063fc90(a1 - 32); return;
}
