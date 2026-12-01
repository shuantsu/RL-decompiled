/* class_141f1c930::vf77 @ 0x14102d3a0
 * name: class_141f1c930::vf77 (vtable); C name class_141f1c930__vf77
 * 55 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d3b0 sub_14102d150
 *   0x14102d3c7 sub_140ff53b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c930 (slot 77, overrides _purecall) [likely]
 * vtable slots:
 *   slot 77 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: i32@rax class_141f1c930__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff53b0_2; /* likely: accessed elsewhere (types.h) */

struct class_141f1c930; /* likely: a class, its layout is in types.h */

// 0x14102d3a0 class_141f1c930__vf77 (55 bytes)
// likely: the result (heuristic)
int32_t class_141f1c930__vf77(struct class_141f1c930 *this, struct s_140ff53b0_2 *a2)
{
    uint64_t v1;

    v1 = sub_14102d150(this, a2);
    if ((uint32_t)v1 == 1) {
        v1 = sub_140ff53b0(this, (void *)this + 224, a2);
    }
    return v1;
}
