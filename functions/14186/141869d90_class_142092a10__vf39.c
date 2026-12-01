/* class_142092a10::vf39 @ 0x141869d90
 * name: class_142092a10::vf39 (vtable); C name class_142092a10__vf39
 * 25 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14185fd80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf39(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x290_32 */

// 0x141869d90 class_142092a10__vf39 (25 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf39(struct class_142092a10 *this, uint32_t a2)
{
    this->f0x290_32 = a2;
    sub_14185fd80(this->f0x154_32, 8, a2); return;
}
