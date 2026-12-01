/* class_1420a11f0::vf0 @ 0x141868190
 * name: class_1420a11f0::vf0 (vtable); C name class_1420a11f0__vf0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_142091e00::vf0
 * tail calls:
 *   class_142091e00::vf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a11f0 (slot 0, overrides class_142091e00::vf0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 0 of 0x142099990 vtable_142099990 [code]
 *   slot 0 of 0x142099e90 vtable_142099e90 [code]
 *   slot 0 of 0x1420a11f0 vtable_1420a11f0 [code]
 * interface:
 *   signature: i64@rax class_1420a11f0__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a11f0; /* likely: a class, its layout is in types.h */

// 0x141868190 class_1420a11f0__vf0 (5 bytes)
// likely: the result (heuristic)
uint64_t class_1420a11f0__vf0(struct class_1420a11f0 *this)
{
    return class_142091e00__vf0((struct class_142091e00 *)this);
}
