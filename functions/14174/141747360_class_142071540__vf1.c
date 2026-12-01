/* class_142071540::vf1 @ 0x141747360
 * name: class_142071540::vf1 (vtable); C name class_142071540__vf1
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174736d sub_141762b00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142071540 (slot 1, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x142071118 vtable_142071118 [code]
 *   slot 1 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: void class_142071540__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0xc8_8 */

// 0x141747360 class_142071540__vf1 (31 bytes)
// likely: that there is no result (heuristic)
void class_142071540__vf1(struct class_142071540 *this)
{
    sub_141762b00((void *)this + 8);
    this->f0xc8_8 = 1;
    return;
}
