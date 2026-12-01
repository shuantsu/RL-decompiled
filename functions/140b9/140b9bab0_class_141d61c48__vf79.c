/* class_141d61c48::vf79 @ 0x140b9bab0
 * name: class_141d61c48::vf79 (vtable); C name class_141d61c48__vf79
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9babe sub_1403e2db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d61c48 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d61c48 vtable_141d61c48 [code]
 * interface:
 *   signature: void class_141d61c48__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d61c48::vf17 at 0x140b9a574, through class_141d61c48::vf79
 * virtual caller (likely): class_141d61c48::vf13 at 0x140b9b8bc, through class_141d61c48::vf79
 */
struct class_141d61c48; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9bab0 class_141d61c48__vf79 (35 bytes)
// likely: that there is no result (heuristic)
void class_141d61c48__vf79(struct class_141d61c48 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 184) = *(uint128_u *)sub_1403e2db0(local_18);
    return;
}
