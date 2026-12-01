/* class_141b7c0d8::vf5 @ 0x1403ebeb0
 * name: class_141b7c0d8::vf5 (vtable); C name class_141b7c0d8__vf5
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ebebc _wtof (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7c0d8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 * interface:
 *   signature: void class_141b7c0d8__vf5(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c0d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_32 */

// 0x1403ebeb0 class_141b7c0d8__vf5 (40 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141b7c0d8__vf5(struct class_141b7c0d8 *this, uint64_t a2)
{
    uint128_t v1;

    v1 = _wtof(a2) /* likely */;
    this->f0x10_32 = this->f0x10_32 | 2;
    this->f0x18_f32 = (float)as_f64((uint64_t)v1);
    return;
}
