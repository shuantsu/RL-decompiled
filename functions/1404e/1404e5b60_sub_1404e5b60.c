/* sub_1404e5b60 @ 0x1404e5b60
 * 10 bytes, 2 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141b8e7e0::class_141b8e7e0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1404e5b60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404e5b60 sub_1404e5b60 (10 bytes)
void sub_1404e5b60(struct class_141b8e7e0 *a1)
{
    if (a1 != NULL) {
        class_141b8e7e0__ctor_2(a1); return;
    }
    return;
}
