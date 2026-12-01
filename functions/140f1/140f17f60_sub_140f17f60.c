/* sub_140f17f60 @ 0x140f17f60
 * 10 bytes, 2 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141ecc8e0::class_141ecc8e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f17f60(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc8e0; /* likely: a class, its layout is in types.h */

// 0x140f17f60 sub_140f17f60 (10 bytes)
void sub_140f17f60(struct class_141ecc8e0 *a1)
{
    if (a1 != NULL) {
        class_141ecc8e0__ctor(a1); return;
    }
    return;
}
