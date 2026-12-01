/* class_142084158::vf83 @ 0x14182bcb0
 * name: class_142084158::vf83 (vtable); C name class_142084158__vf83
 * 39 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182bcc0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: f32@xmm0 class_142084158__vf83(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182bcb0 class_142084158__vf83 (39 bytes)
// likely: the result (heuristic)
float class_142084158__vf83(struct class_142084158 *this)
{
    void *v1;
    float v2;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = f32_sqrt(as_f32((uint32_t)VCALL(v1, 34)(v1) /* likely */));
    return v2;
}
