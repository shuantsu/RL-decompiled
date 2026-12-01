/* class_141c474a8::vf81 @ 0x140615210
 * name: class_141c474a8::vf81 (vtable); C name class_141c474a8__vf81
 * 115 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615243 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c474a8 (slot 81, overrides class_141c45fe0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c474a8 vtable_141c474a8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c474a8__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c474a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x140615210 class_141c474a8__vf81 (115 bytes)
// likely: the result (heuristic)
float class_141c474a8__vf81(struct class_141c474a8 *this)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v5;
    void *v4;

    if ((int32_t)this->f0x70_32 < 1) {
        return 0.0f;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + this->f0x68_64);
        if (v4 != NULL) {
            v2 = as_u32(as_f32(v2) + as_f32((uint32_t)VCALL(v4, 81)(v4) /* likely */));
        }
        v5 = v3 + 1;
        v1 = v1 + 8;
        v3 = v5;
    } while (v3 < (int32_t)this->f0x70_32);
    return as_f32(v2);
}
