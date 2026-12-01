/* sub_14102e920 @ 0x14102e920
 * 29 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14104e2e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14102e920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h */

// 0x14102e920 sub_14102e920 (29 bytes)
void sub_14102e920(struct class_141f1cce0 *a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    sub_14104e2e0(v1, 1, (void *)a1 + 280); return;
}
