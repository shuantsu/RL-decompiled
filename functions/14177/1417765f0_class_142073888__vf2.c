/* class_142073888::vf2 @ 0x1417765f0
 * name: class_142073888::vf2 (vtable); C name class_142073888__vf2
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776603 ordinal_16 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073888 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142073888 vtable_142073888 [code]
 * interface:
 *   signature: i64@rax class_142073888__vf2(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x8068_64, f0x8070_8 */

// 0x1417765f0 class_142073888__vf2 (43 bytes)
// likely: the result (heuristic)
uint64_t class_142073888__vf2(struct class_142073888 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1;

    v1 = sub_14135afea(this->f0x8068_64, rdx, r8, 0) /* likely */;
    if ((int32_t)v1 <= -1) {
        this->f0x8070_8 = 0;
        v1 = 0;
    }
    return v1;
}
