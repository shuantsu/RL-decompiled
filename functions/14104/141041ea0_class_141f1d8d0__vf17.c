/* class_141f1d8d0::vf17 @ 0x141041ea0
 * name: class_141f1d8d0::vf17 (vtable); C name class_141f1d8d0__vf17
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14103b5a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void class_141f1d8d0__vf17(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b5a0_3; /* likely: accessed elsewhere (types.h) */

struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

struct s_14103b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141041ea0 class_141f1d8d0__vf17 (18 bytes)
// likely: that there is no result (heuristic)
void class_141f1d8d0__vf17(struct class_141f1d8d0 *this, uint32_t a2, struct s_14103b5a0_3 *a3)
{
    sub_14103b5a0(this->f0x20_64, (uint8_t)this->f0x8_32, a2, a3); return;
}
