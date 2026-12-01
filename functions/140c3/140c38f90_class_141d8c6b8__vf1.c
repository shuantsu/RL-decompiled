/* class_141d8c6b8::vf1 @ 0x140c38f90
 * name: class_141d8c6b8::vf1 (vtable); C name class_141d8c6b8__vf1
 * 35 bytes, 2 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c38fa2 sub_140c2bda0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c6b8 (slot 1, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141d8c6b8 vtable_141d8c6b8 [code]
 *   slot 1 of 0x141e19250 vtable_141e19250 [code]
 *   slot 1 of 0x141e19490 vtable_141e19490 [code]
 * interface:
 *   signature: i32@rax class_141d8c6b8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h */

// 0x140c38f90 class_141d8c6b8__vf1 (35 bytes)
// likely: the result (heuristic)
int32_t class_141d8c6b8__vf1(struct class_141d8c6b8 *this)
{
    uint32_t local_18;

    local_18 = 0;
    return sub_140c2bda0(this);
}
