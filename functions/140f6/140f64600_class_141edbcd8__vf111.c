/* class_141edbcd8::vf111 @ 0x140f64600
 * name: class_141edbcd8::vf111 (vtable); C name class_141edbcd8__vf111
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f64611 class_141eda310::vf111
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141edbcd8 (slot 111, overrides class_141eda310::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141edbcd8 vtable_141edbcd8 [code]
 * interface:
 *   signature: void class_141edbcd8__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141edbcd8; /* likely: a class, its layout is in types.h; fields used here: f0xcb0_32 */

// 0x140f64600 class_141edbcd8__vf111 (49 bytes)
// likely: that there is no result (heuristic)
void class_141edbcd8__vf111(struct class_141edbcd8 *this, uint128_t a2)
{
    class_141eda310__vf111((struct class_141eda310 *)this, a2);
    this->f0xcb0_f32 = as_f32((uint32_t)a2) + this->f0xcb0_f32;
    return;
}
