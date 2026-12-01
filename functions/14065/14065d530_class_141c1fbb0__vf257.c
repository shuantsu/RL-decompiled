/* class_141c1fbb0::vf257 @ 0x14065d530
 * name: class_141c1fbb0::vf257 (vtable); C name class_141c1fbb0__vf257
 * 23 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1fbb0 (slot 257, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 257 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 257 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 257 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 257 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1fbb0__vf257(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x480_64 */

// 0x14065d530 class_141c1fbb0__vf257 (23 bytes)
void class_141c1fbb0__vf257(struct class_141c1fbb0 *this)
{
    void *v1;

    v1 = (void *)this->f0x480_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 214)(v1) /* likely */; return;
}
