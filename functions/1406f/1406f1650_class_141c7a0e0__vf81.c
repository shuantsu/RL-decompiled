/* class_141c7a0e0::vf81 @ 0x1406f1650
 * name: class_141c7a0e0::vf81 (vtable); C name class_141c7a0e0__vf81
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f165e sub_1403e2db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a0e0 (slot 81, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 81 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 81 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a0e0::vf18 at 0x1409231ec, through class_141c7a0e0::vf81
 * virtual caller (likely): class_141c7a0e0::vf13 at 0x14092880a, through class_141c7a0e0::vf81
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f1650 class_141c7a0e0__vf81 (35 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf81(struct class_141c7a0e0 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 460) = *(uint128_u *)sub_1403e2db0(local_18);
    return;
}
