/* class_141e33a60::vf82 @ 0x140d9bbe0
 * name: class_141e33a60::vf82 (vtable); C name class_141e33a60__vf82
 * 50 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9bbf6 sub_140da7640
 *   0x140d9bbfe sub_140da84f0
 * tail calls:
 *   class_141b84018::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e33a60 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e33a60 vtable_141e33a60 [code]
 * interface:
 *   signature: void class_141e33a60__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33a60; /* likely: a class, its layout is in types.h; fields used here: f0xb0_8 */

// 0x140d9bbe0 class_141e33a60__vf82 (50 bytes)
// likely: that there is no result (heuristic)
void class_141e33a60__vf82(struct class_141e33a60 *this, uint32_t a2)
{
    if (a2 == 0 && (this->f0xb0_8 & 1) != 0) {
        sub_140da7640(this);
    }
    sub_140da84f0(this);
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
