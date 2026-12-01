/* class_141e39258::vf12 @ 0x140d9cb90
 * name: class_141e39258::vf12 (vtable); C name class_141e39258__vf12
 * 61 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9cba3 sub_140da7c90
 *   0x140d9cbbb sub_140396550
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e304f8 u"AK Audio shut down."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e39258 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141e39258 vtable_141e39258 [code]
 * interface:
 *   signature: void class_141e39258__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9cb90 class_141e39258__vf12 (61 bytes)
// likely: that there is no result (heuristic)
void class_141e39258__vf12(struct class_141e39258 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_140da7c90(this);
        sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"AK Audio shut down.") /* likely */;
    }
    sub_1403aa140(this); return;
}
