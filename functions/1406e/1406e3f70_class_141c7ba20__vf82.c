/* class_141c7ba20::vf82 @ 0x1406e3f70
 * name: class_141c7ba20::vf82 (vtable); C name class_141c7ba20__vf82
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e3f81 sub_140828100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ba20 (slot 82, overrides sub_140828100) [likely]
 * vtable slots:
 *   slot 82 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: f32@xmm0 class_141c7ba20__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 */
struct class_141c7ba20; /* likely: a class, its layout is in types.h; fields used here: f0x30c_32 */

// 0x1406e3f70 class_141c7ba20__vf82 (36 bytes)
// likely: the result (heuristic)
float class_141c7ba20__vf82(struct class_141c7ba20 *this)
{
    float v1, v2;

    v1 = this->f0x30c_f32;
    v2 = as_f32((uint32_t)sub_140828100((struct class_141b7eaa0 *)this)) * v1;
    return v2;
}
