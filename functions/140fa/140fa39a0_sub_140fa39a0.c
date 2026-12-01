/* sub_140fa39a0 @ 0x140fa39a0
 * 16 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   SetEvent (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fa39a0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3830_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140fa39a0 sub_140fa39a0 (16 bytes)
void sub_140fa39a0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return;
    }
    SetEvent(v1) /* likely */; return;
}
