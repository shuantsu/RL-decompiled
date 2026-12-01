/* sub_1409dce50 @ 0x1409dce50
 * 10 bytes, 2 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141ca7890::class_141ca7890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409dce50(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7890; /* likely: a class, its layout is in types.h */

// 0x1409dce50 sub_1409dce50 (10 bytes)
void sub_1409dce50(struct class_141ca7890 *a1)
{
    if (a1 != NULL) {
        class_141ca7890__ctor(a1); return;
    }
    return;
}
