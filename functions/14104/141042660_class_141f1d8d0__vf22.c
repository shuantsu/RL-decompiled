/* class_141f1d8d0::vf22 @ 0x141042660
 * name: class_141f1d8d0::vf22 (vtable); C name class_141f1d8d0__vf22
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410403a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void class_141f1d8d0__vf22(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140fc0e80_0; /* likely: accessed elsewhere (types.h) */

// 0x141042660 class_141f1d8d0__vf22 (9 bytes)
// likely: that there is no result (heuristic)
void class_141f1d8d0__vf22(struct class_141f1d8d0 *this, struct s_140fc0e80_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    sub_1410403a0(this->f0x20_64, a2, a3, a4, a5, a6, a7, a8, a9); return;
}
