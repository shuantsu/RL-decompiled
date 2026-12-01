/* class_141d6b548::vf137 @ 0x140bbbd10
 * name: class_141d6b548::vf137 (vtable); C name class_141d6b548__vf137
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6b548 (slot 137, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 137 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 137 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 137 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 137 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i64@rax class_141d6b548__vf137(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6b548; /* likely: a class, its layout is in types.h; fields used here: f0x290_64 */

// 0x140bbbd10 class_141d6b548__vf137 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141d6b548__vf137(struct class_141d6b548 *this)
{
    void *v1;

    v1 = (void *)this->f0x290_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 79)(v1) /* likely */;
}
