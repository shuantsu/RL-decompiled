/* class_141c47a88::vf81 @ 0x140615320
 * name: class_141c47a88::vf81 (vtable); C name class_141c47a88__vf81
 * 44 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061533b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c47a88 (slot 81, overrides class_141c45fe0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c47a88 vtable_141c47a88 [code]
 * interface:
 *   signature: f32@xmm0 class_141c47a88__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47a88; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x7c_32 */

// 0x140615320 class_141c47a88__vf81 (44 bytes)
// likely: the result (heuristic)
float class_141c47a88__vf81(struct class_141c47a88 *this)
{
    void *v1;
    uint128_t v2;

    v1 = *(ptr_u *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 81)(v1) /* likely */;
    }
    return as_f32((uint32_t)v2) + this->f0x7c_f32;
}
