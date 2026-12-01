/* class_142092a10::vf52 @ 0x14186a580
 * name: class_142092a10::vf52 (vtable); C name class_142092a10__vf52
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * thunk to sub_141866870, this-adjust +0x88
 * tail calls:
 *   sub_141866870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf52(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h */

// 0x14186a580 class_142092a10__vf52 (12 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf52(struct class_142092a10 *this, uint16_t a2)
{
    sub_141866870((void *)this + 136, a2); return;
}
