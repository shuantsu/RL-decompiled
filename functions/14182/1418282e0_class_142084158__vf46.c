/* class_142084158::vf46 @ 0x1418282e0
 * name: class_142084158::vf46 (vtable); C name class_142084158__vf46
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418282f0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142084158 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: f32@xmm0 class_142084158__vf46(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf17 at 0x141824e4f, through class_142084158::vf46
 * virtual caller (likely): class_142084158::vf51 at 0x141828d45, through class_142084158::vf46
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1418282e0 class_142084158__vf46 (47 bytes)
// likely: the result (heuristic)
float class_142084158__vf46(struct class_142084158 *this)
{
    void *v1;
    float v2;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = 1.0f / as_f32((uint32_t)VCALL(v1, 15)(v1) /* likely */);
    return v2;
}
