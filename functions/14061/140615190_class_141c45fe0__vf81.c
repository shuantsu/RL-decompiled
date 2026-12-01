/* class_141c45fe0::vf81 @ 0x140615190
 * name: class_141c45fe0::vf81 (vtable); C name class_141c45fe0__vf81
 * 118 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406151c3 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c45fe0 (slot 81, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 81 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 81 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 81 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 81 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 81 of 0x141c48068 vtable_141c48068 [code]
 *   slot 81 of 0x141c48938 vtable_141c48938 [code]
 *   slot 81 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 81 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 81 of 0x141c49208 vtable_141c49208 [code]
 *   slot 81 of 0x141c494f8 vtable_141c494f8 [code]
 *   slot 81 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c45fe0__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x140615190 class_141c45fe0__vf81 (118 bytes)
// likely: the result (heuristic)
float class_141c45fe0__vf81(struct class_141c45fe0 *this)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v6;
    void *v4;
    uint128_t v5;

    if ((int32_t)this->f0x70_32 < 1) {
        return 0.0f;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + this->f0x68_64);
        if (v4 != NULL) {
            v5 = VCALL(v4, 81)(v4) /* likely */;
            v2 = as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32(v2)));
        }
        v6 = v3 + 1;
        v1 = v1 + 8;
        v3 = v6;
    } while (v3 < (int32_t)this->f0x70_32);
    return as_f32(v2);
}
