/* class_141c13d48::vf9 @ 0x14077dfc0
 * name: class_141c13d48::vf9 (vtable); C name class_141c13d48__vf9
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077dfc9 sub_140792680
 * tail calls:
 *   class_141b7eaa0::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 9, overrides class_141b7eaa0::vf9; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 9 of 0x141c19050 vtable_141c19050 [code]
 *   slot 9 of 0x141c19850 vtable_141c19850 [code]
 *   slot 9 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h */

// 0x14077dfc0 class_141c13d48__vf9 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141c13d48__vf9(struct class_141c13d48 *this)
{
    sub_140792680(this);
    return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
}
