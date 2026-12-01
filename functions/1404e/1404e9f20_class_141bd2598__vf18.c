/* class_141bd2598::vf18 @ 0x1404e9f20
 * name: class_141bd2598::vf18 (vtable); C name class_141bd2598__vf18
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9f35 sub_1403e2db0
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd2598 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141bd2598 vtable_141bd2598 [code]
 * interface:
 *   signature: void class_141bd2598__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2598; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e9f20 class_141bd2598__vf18 (54 bytes)
// likely: that there is no result (heuristic)
void class_141bd2598__vf18(struct class_141bd2598 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 96) = *(uint128_u *)sub_1403e2db0(local_18);
    sub_1403b22b0(this); return;
}
