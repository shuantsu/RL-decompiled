/* class_141cd6df0::vf13 @ 0x1408cc6a0
 * name: class_141cd6df0::vf13 (vtable); C name class_141cd6df0__vf13
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cc6a9 class_141c076c0::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd6df0 (slot 13, overrides class_141c076c0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141cd6df0 vtable_141cd6df0 [code]
 * interface:
 *   signature: void class_141cd6df0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf61 at 0x14059001f, through class_141c076c0::vf13
 */
struct class_141cd6df0; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8 */

struct s_1405986e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408cc6a0 class_141cd6df0__vf13 (27 bytes)
// likely: that there is no result (heuristic)
void class_141cd6df0__vf13(struct class_141cd6df0 *this, struct s_1405986e0_1 *a2)
{
    class_141c076c0__vf13((struct class_141c076c0 *)this, a2);
    this->f0xe2_8 = 22;
    return;
}
