/* class_141b54fb8::vf105 @ 0x1403c8e80
 * name: class_141b54fb8::vf105 (vtable); C name class_141b54fb8__vf105
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b54fb8 (slot 105, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 105 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i64@rax class_141b54fb8__vf105(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1403c8e80 class_141b54fb8__vf105 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141b54fb8__vf105(struct class_141b54fb8 *this)
{
    void *v1;

    v1 = (void *)this->f0xc8_64;
    return VCALL(v1, 105)(v1) /* likely */;
}
