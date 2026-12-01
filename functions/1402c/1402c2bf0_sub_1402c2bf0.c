/* sub_1402c2bf0 @ 0x1402c2bf0
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ac048 g_1422ac048 read 8
 * interface:
 *   signature: void sub_1402c2bf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c2bf0 sub_1402c2bf0 (17 bytes)
void sub_1402c2bf0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    ((fn_t)*(uint64_u *)&g_1422ac048)(*(uint64_u *)(a1 - 8)) /* likely */; return;
}
