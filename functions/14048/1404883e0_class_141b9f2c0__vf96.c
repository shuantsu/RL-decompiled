/* class_141b9f2c0::vf96 @ 0x1404883e0
 * name: class_141b9f2c0::vf96 (vtable); C name class_141b9f2c0__vf96
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404883e9 class_141b7eaa0::vf96
 * tail calls:
 *   sub_140487f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9f2c0 (slot 96, overrides class_141b7eaa0::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 * interface:
 *   signature: i64@rax class_141b9f2c0__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9f2c0; /* likely: a class, its layout is in types.h */

// 0x1404883e0 class_141b9f2c0__vf96 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141b9f2c0__vf96(struct class_141b9f2c0 *this)
{
    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    return sub_140487f70(this);
}
