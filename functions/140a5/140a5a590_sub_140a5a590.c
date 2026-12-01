/* sub_140a5a590 @ 0x140a5a590
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a5a590(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5a590 sub_140a5a590 (19 bytes)
void sub_140a5a590(void *a1)
{
    void *v1;

    v1 = a1 - 24;
    if ((uint64_t)a1 == 24) {
        return;
    }
    VCALL(v1, 2)(v1, 1) /* likely */; return;
}
