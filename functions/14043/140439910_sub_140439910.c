/* sub_140439910 @ 0x140439910
 * 20 bytes, 3 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140439910(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140439910 sub_140439910 (20 bytes)
void sub_140439910(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
