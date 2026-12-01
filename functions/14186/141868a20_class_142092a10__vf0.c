/* class_142092a10::vf0 @ 0x141868a20
 * name: class_142092a10::vf0 (vtable); C name class_142092a10__vf0
 * 12 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141868a20 class_142092a10__vf0 (12 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf0(struct class_142092a10 *this)
{
    VCALL(&this->f0x8_64, 1)((void *)this + 8) /* likely */; return;
}
