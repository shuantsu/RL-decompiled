/* class_141b7c140::vf9 @ 0x1403e9b80
 * name: class_141b7c140::vf9 (vtable); C name class_141b7c140__vf9
 * 51 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9b8e _wtof (import)
 *   0x1403e9ba4 _wtof (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141b7c140 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141b7c140 vtable_141b7c140 [code]
 * interface:
 *   signature: f32@xmm0 class_141b7c140__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c140; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

// 0x1403e9b80 class_141b7c140__vf9 (51 bytes)
// likely: the result (heuristic)
float class_141b7c140__vf9(struct class_141b7c140 *this)
{
    float v1, v2;

    if (this->f0x20_32 == 0) {
        v1 = (float)as_f64((uint64_t)_wtof(&g_141a682c0) /* likely */);
        return v1;
    }
    v2 = (float)as_f64((uint64_t)_wtof(this->f0x18_64) /* likely */);
    return v2;
}
