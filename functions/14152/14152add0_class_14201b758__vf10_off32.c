/* class_14201b758::vf10_off32 @ 0x14152add0
 * name: class_14201b758::vf10_off32 (vtable); C name class_14201b758__vf10_off32
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152adf4 sub_14152a980
 * tail calls:
 *   sub_14152ae20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b758 (slot 10 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 10 of 0x14201b7a0 vtable_14201b7a0 [code]
 * interface:
 *   signature: void class_14201b758__vf10_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201a758::class_14201a758 (8) at 0x1414d3815, through class_14201a758::vf10_off32
 * virtual caller (likely): class_14201a758::class_14201a758 (8) at 0x1414d384c, through class_14201a758::vf10_off32
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152830a, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528d94, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_14152f950 at 0x14152f995, through class_14201a6b0::vf10 (vf10__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14152ae20_3; /* likely: accessed elsewhere (types.h) */

struct s_14152ae20_1; /* likely: accessed elsewhere (types.h) */

// 0x14152add0 class_14201b758__vf10_off32 (78 bytes)
// likely: that there is no result (heuristic)
void class_14201b758__vf10_off32(struct class_14201a6b0 *this, struct s_14152ae20_1 *a2, void *a3, struct s_14152ae20_3 *a4, uint64_t a5)
{
    sub_14152a980((void *)this - 32, a2, a3, a4);
    sub_14152ae20(this, a2, a3, a4, a5); return;
}
