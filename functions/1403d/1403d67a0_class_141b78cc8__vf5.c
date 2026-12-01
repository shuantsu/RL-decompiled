/* class_141b78cc8::vf5 @ 0x1403d67a0
 * name: class_141b78cc8::vf5 (vtable); C name class_141b78cc8__vf5
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78cc8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b78cc8 vtable_141b78cc8 [code]
 * interface:
 *   signature: i64@rax class_141b78cc8__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78cc8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64 */

// 0x1403d67a0 class_141b78cc8__vf5 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141b78cc8__vf5(struct class_141b78cc8 *this)
{
    void *v1;

    if (this->f0x18_64 == -1) {
        v1 = (void *)this->f0x28_64;
        return VCALL(v1, 5)(v1) /* likely */;
    }
    return this->f0x20_32 & 1;
}
