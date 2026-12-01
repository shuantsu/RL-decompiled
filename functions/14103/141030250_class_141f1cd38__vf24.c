/* class_141f1cd38::vf24 @ 0x141030250
 * name: class_141f1cd38::vf24 (vtable); C name class_141f1cd38__vf24
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141067ba0, this-adjust +0x40
 * tail calls:
 *   sub_141067ba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 24, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 24 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i64@rax class_141f1cd38__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h */

// 0x141030250 class_141f1cd38__vf24 (9 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cd38__vf24(struct class_141f1cd38 *this, uint64_t a2, uint64_t a3)
{
    return sub_141067ba0((void *)this + 64, a2, a3);
}
