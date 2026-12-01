/* sub_1402c4290 @ 0x1402c4290
 * 19 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ac058 g_1422ac058 read 8
 *   0x1423b075c g_1423b075c read|write 4
 * interface:
 *   signature: void sub_1402c4290(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c4290 sub_1402c4290 (19 bytes)
void sub_1402c4290(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
    ((fn_t)*(uint64_u *)&g_1422ac058)(a1) /* likely */; return;
}
