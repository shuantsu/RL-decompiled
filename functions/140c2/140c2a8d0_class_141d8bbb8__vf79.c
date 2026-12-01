/* class_141d8bbb8::vf79 @ 0x140c2a8d0
 * name: class_141d8bbb8::vf79 (vtable); C name class_141d8bbb8__vf79
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a8e0 sub_140c45e80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8bbb8 (slot 79, overrides class_141b91990::vf79; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 79 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141d8bbb8__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140b9ff65, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba01cb, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb4869, through class_141b91990::vf79
 */
struct class_141d8bbb8; /* likely: a class, its layout is in types.h */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2a8d0 class_141d8bbb8__vf79 (30 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d8bbb8__vf79(struct class_141d8bbb8 *this, struct s_140398300_0 *a2, uint64_t a3)
{
    sub_140c45e80((void *)this + 0xb1f8, a2, a3);
    return a2;
}
