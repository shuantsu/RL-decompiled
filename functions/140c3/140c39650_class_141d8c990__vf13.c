/* class_141d8c990::vf13 @ 0x140c39650
 * name: class_141d8c990::vf13 (vtable); C name class_141d8c990__vf13
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3966e sub_140c39410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d8c990 (slot 13, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 13 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i32@rax class_141d8c990__vf13(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x140c39650 class_141d8c990__vf13 (40 bytes)
// likely: the result (heuristic)
int32_t class_141d8c990__vf13(struct class_141d8c990 *this, uint64_t a2, uint32_t a3, uint64_t a4)
{
    return sub_140c39410(this, (uint8_t)((this->f0xb8_32 == 0) + 1), a2, a3, a4);
}
